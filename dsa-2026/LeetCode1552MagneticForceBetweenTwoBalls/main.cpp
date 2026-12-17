/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void prinArr(vector<int>& arr) {
        cout << endl;
        for (auto i : arr) {
            cout << i << " ";
        }
        cout << endl;
    }
    int maxDistance(vector<int>& position, int m) {
        /* 
        position = [1,2,3,4,7], m = 3

                    min = 1
                    max = 7

                    1st ball at minimum and second ball at maximum 

                    third ball -> 

        i -> 0 t0 n
        force = 0
        i = 0, m = 3
        place first at 1 

        i = 1,  m = 2, force = 0
        place second at 2 and force = |1-2|

        i = 2,  m = 1, force = 1
        position = [5,4,3,2,1,1000000000], m = 2



        [7 , 4, 3, 2, 1] m = 3

        force = 0
        first at 7 - > m = 2

        second at 4 -> m = 1
        force = max(force, 7 - 4);

        third at 3 -> m = 0
        force = max(force, 4-3)
        
        1,2,3,4,5,6,7,8,9,10
        
        10 / 4 = 2
        
        
        
        m = 3
        
        first sort the array 
        then find the range of min max and iterate linearlly in the range 
        
        */

        sort(position.begin(), position.end());
        prinArr(position);
        int max = position[position.size()-1] - position[0];
        
        /* count in a linear way */
        
        /*for (int i = max; i >= min; i--) {
            if (isPossible(position, i, m)) {
                return i;
            }
        }*/

        /* search in binary way */
        int left = 1;
        int right = max;
        int ans = 0;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            
            if (isPossible(position, mid, m)) {
                ans = mid;
                left = mid + 1;
            }
            else right = mid - 1;
        }
        
        
        return ans;

    }
    
    bool isPossible(vector<int>&arr, int distance, int m) {
        int lastBallPlaced = arr[0];
        int balls = 1;
        
        for (int i = 1; i < arr.size(); i++) {
            if ((arr[i] - lastBallPlaced) >= distance) {
                balls++;
                lastBallPlaced = arr[i];
            }
        }
        
        if (balls >= m) return true;
        return false;
    }
    int bruteForce(vector<int>& position, int m) {
        /*find all combinations to place the balls and find the minimum distance for every comination then maximize the resultant distance*/
        
        /*
        m = 3 
        1,2,3,4,7
        
        total combinatons will be -> 5C3 -> 10
        1  2  3 -> min = 1, max = 1 -> 1
        1  2  4 -> min = 1, max = 2 -> 1
        1  2  7 -> min = 1, max = 5 -> 1
        1  3  4 -> min = 2, max = 1 -> 1
        1  3  7 -> min = 2, max = 4 -> 2
        
        --------------------------------
        1  4  7 -> min = 3, max = 3 -> 3  -> this is max distance between two balls
        --------------------------------
        
        2  3  4 -> min = 1, max = 1 -> 1
        2  3  7 -> min = 1, max = 4 -> 1
        2  4  7 -> min = 2, max = 3 -> 2
        3  4  7 -> min = 1, max = 3 -> 1
        
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                for (int k = j + 1; k < n; k++) {
                    
                }
            }
        }
        
        first sort the array 
        then find the range of min max and iterate linearlly in the range 
        
        
        
        */
        return -1;
        
    }
    
    
};

int main()
{
    Solution s;
    vector<int> arr = {79,74,57,22};
    
    int ans = s.maxDistance(arr, 4);
    
    cout << endl << " ans : " << ans << endl; 
    return 0;
}