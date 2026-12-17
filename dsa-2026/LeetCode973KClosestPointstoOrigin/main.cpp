/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.


Input: points = [[1,3],[-2,2]], k = 1
Output: [[-2,2]]
Explanation:
The distance between (1, 3) and the origin is sqrt(10).
The distance between (-2, 2) and the origin is sqrt(8).
Since sqrt(8) < sqrt(10), (-2, 2) is closer to the origin.
We only want the closest k = 1 points from the origin, so the answer is just [[-2,2]].
Example 2:

Input: points = [[3,3],[5,-1],[-2,4]], k = 2
Output: [[3,3],[-2,4]]
Explanation: The answer [[-2,4],[3,3]] would also be accepted.
 

Constraints:

1 <= k <= points.length <= 104
-104 <= xi, yi <= 104

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    void mergeArray(vector<vector<int>>& arr, int start, int end) {
        // cout << endl << " --------------------------------------------- " << endl;
        // cout << endl << " start : " << start << " end : " << end << endl;  
        int mid = start + (end - start) / 2;
        // cout << endl << " mid : " << mid << endl;
        // cout << endl << " --------------------------------------------- " << endl;
        int len1 = mid - start + 1;
        int len2 = end - mid;
        
        int mainArrayIndex = start;
        
        vector<vector<int>> first(len1, vector<int>(2));
        vector<vector<int>> second(len2, vector<int>(2));
        
        for (int i = 0; i < len1; i++) {
            first[i] = arr[mainArrayIndex++];
        }
        
        mainArrayIndex = mid + 1;
        
        for (int i = 0; i < len2; i++) {
            second[i] = arr[mainArrayIndex++];
        }
        
        int index1 = 0, index2 = 0;
        mainArrayIndex = start;
        
        while (index1 < len1 && index2 < len2) {
            float distance1 = countDistance(first[index1][0], first[index1][1]);
            float distance2 = countDistance(second[index2][0], second[index2][1]);
            if (distance1 <= distance2) {
                arr[mainArrayIndex++] = first[index1++];
            } else {
                arr[mainArrayIndex++] = second[index2++];
            }
        }
        
        while (index1 < len1) {
            arr[mainArrayIndex++] = first[index1++];
        }
        
        while (index2 < len2) {
            arr[mainArrayIndex++] = second[index2++];
        }
        
        
    }
    
    void mergeSortTechnique(vector<vector<int>>& arr, int start, int end) {
        // cout << endl << " start : " << start << " end : " << end << endl;  
        if (start >= end) return;
        
        int mid  = start + (end - start) / 2;
        
        // cout << endl << " mid : " << mid << endl;
        
        mergeSortTechnique(arr, start, mid);
        mergeSortTechnique(arr, mid + 1, end);
        
        mergeArray(arr, start, end);
    }

    float countDistance(int x, int y) {
        return sqrt((x*x + y*y));
    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        /*
        
            points = [[1,3],[-2,2]], k = 1
            1 + 3 * 3 => sqrt(10) 
            -2 * -2 + 2 * 2 => sqrt(8)

            Output: [[-2,2]]
        */
        // int n = points.size();
        // vector<int> distancesFromOrigin(n);

        // for (int i = 0; i < points.size(); i++) {
        //     distancesFromOrigin[i] = countDistance(points[i][0], points[i][1]);
        // }

        // int maximumDistance = *max_element(distancesFromOrigin.begin(), distancesFromOrigin.end());

        // vector<int> frequency(maximumDistance + 1, 0);

        // for (int i = 0; i < distancesFromOrigin.size(); i++) {
        //     frequency[distancesFromOrigin[i]] = i;
        // }
        // sort(distancesFromOrigin.begin(), distancesFromOrigin.end());

        // vector<vector<int>> arr(k, vector<int>(2));
        // // std::vector<std::vector<int>> v(rows, std::vector<int>(cols, 0));
        // for (int i = 0; i < k; i++) {
        //     int index = frequency[distancesFromOrigin[i]];
        //     arr[i] = points[index];
        // }

        int start = 0;
        int end = points.size() - 1;
        
        mergeSortTechnique(points, start, end);
        // print2DArr(points);
        vector<vector<int>> arr(k, vector<int>(2));
        for (int i = 0; i < k; i++) {
            arr[i] = points[i];
        }

        return arr;

    }
};



int main()
{
    Solution s;
    vector<vector<int>> arr = {{3,3},{5,-1},{-2,4}};
    int k = 2;
    vector<vector<int>> ans = s.kClosest(arr, k);
    s.print2DArr(ans);
    // cout << endl << " ans : " << ans;

    return 0;
}