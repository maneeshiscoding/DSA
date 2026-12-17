/******************************************************************************
54. Spiral Matrix

Given an m x n matrix, return all elements of the matrix in spiral order.

 

Example 1:


Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [1,2,3,6,9,8,7,4,5]
Example 2:


Input: matrix = [[1,2,3,4],[5,6,7,8],[9,10,11,12]]
Output: [1,2,3,4,8,12,11,10,9,5,6,7]
 

Constraints:

m == matrix.length
n == matrix[i].length
1 <= m, n <= 10
-100 <= matrix[i][j] <= 100

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    // void recursionFunction(vector<vector<int>>&arr, vector<int>&ans, int rowToVisit, int columnToVisit) {
        
    // }
    vector<int> bruteForce(vector<vector<int>>& matrix) {
        vector<int> ans;
        int m = matrix.size();
        int n = matrix[0].size();
        // use Simulation visitied matrix Approach
        
        vector<int> directtionOfRows = {0,1,0,-1};
        vector<int> directtionOfColumns = {1, 0, -1, 0};
        
        
        int row = 0;
        int column = 0;
        int indexOFDirection = 0;
        
        for (int i = 0; i < m*n; ++i) {
            ans.push_back(matrix[row][column]);
            matrix[row][column] = -101;
            
            int newRow = row + directtionOfRows[indexOFDirection];
            int newColumn = column + directtionOfColumns[indexOFDirection];
            
            if (0<= newRow && newRow < m && newColumn >= 0 && newColumn < n && matrix[newRow][newColumn] != -101) {
                row = newRow;
                column = newColumn;
                
            } else {
                indexOFDirection = (indexOFDirection + 1) % 4;
                
                row += directtionOfRows[indexOFDirection];
                column += directtionOfColumns[indexOFDirection];
            }
        }
        return ans;
        
    }
    
    vector<int> usingBoundaryTraversal(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> ans;
        int top = 0, bottom = m-1, left = 0, right = n-1;
        
        while (top <= bottom && left <= right) {
            
            for (int i = left; i <= right; i++) {
                ans.push_back(matrix[top][i]); // row fixed, column is changing
            }
            top++;
            
            for (int i = top; i <= bottom; i++) {
                ans.push_back(matrix[i][right]); //column is fixed, row is changing
            }
            right--;
            
            if (top <= bottom) {
                for (int i = right; i >= left; i--) {
                    ans.push_back(matrix[bottom][i]); // row fixed, column is changing
                }    
            }
            bottom--;
            
            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    ans.push_back(matrix[i][left]); //column is fixed, row is changing
                }    
            }
            
            left++;
        }
        return ans;
    }
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        // return bruteForce(matrix);
        return usingBoundaryTraversal(matrix);
    }
};
int main()
{
    Solution s;
    vector<vector<int>> arr = {{1,2,3}, {1,2,3}, {1,2,3}};
    
    vector<int> spiralOrderElements = s.spiralOrder(arr);
    
    for (int element : spiralOrderElements) {
        cout << element << " ";
    }
    cout << endl;







    return 0;
}