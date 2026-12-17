/******************************************************************************
1351. Count Negative Numbers in a Sorted Matrix

Given a m x n matrix grid which is sorted in non-increasing order both row-wise and column-wise, return the number of negative numbers in grid.

 

Example 1:

Input: grid = [[4,3,2,-1],[3,2,1,-1],[1,1,-1,-2],[-1,-1,-2,-3]]
Output: 8
Explanation: There are 8 negatives number in the matrix.
Example 2:

Input: grid = [[3,2],[1,0]]
Output: 0
 

Constraints:

m == grid.length
n == grid[i].length
1 <= m, n <= 100
-100 <= grid[i][j] <= 100

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    int bruteForceSolution(vector<vector<int>>& grid) {
        int count = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] < 0)  count++;
            }
        }
        return count;
    }
    int optimalSolution(vector<vector<int>>& grid) {
        int count = 0; 
        int m = grid.size();
        int n = grid[0].size();
        for (int i = 0; i < m; i++) {
            
            int start = 0; int end = n - 1;
            int firstNegativeNumberIndex = n;
            /*try to apply binary search to find the first negative number index*/
            while (start <= end) {
                int mid = start + (end - start) / 2;
                if (grid[i][mid] < 0) {
                    end = mid - 1;
                    firstNegativeNumberIndex = mid;
                } else {
                    start = mid + 1;
                }
            }
            count += (n - firstNegativeNumberIndex);
        }
        return count;
    }
public:
    int countNegatives(vector<vector<int>>& grid) {
        // return bruteForceSolution(grid);
        return optimalSolution(grid);
        
    }
};
int main()
{
    Solution s;
    vector<vector<int>> arr ={{4,3,2,1,-1}, {3,2,1,-1}, {1,1,-1,-2}, {-1,-1,-2,-3}};
    int ans = s.countNegatives(arr);
    cout << ans << endl;
    return 0;
}