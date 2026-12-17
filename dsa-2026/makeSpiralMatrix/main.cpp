 /******************************************************************************
59. Spiral Matrix II


Given a positive integer n, generate an n x n matrix filled with elements from 1 to n2 in spiral order.

 

Example 1:


Input: n = 3
Output: [[1,2,3],[8,9,4],[7,6,5]]
Example 2:

Input: n = 1
Output: [[1]]

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void printArray(vector<vector<int>>& arr) {
        cout << endl;
        for (int i = 0; i < arr.size(); i++) {
            for (int j = 0; j < arr[i].size(); j++){
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
        
        cout << endl;
    }
    vector<vector<int>> bruteForceBySimulationMethod(int n) {
        int row = 0;
        int column = 0;
        int indexOfDirection = 0;
        vector<vector<int>> matrix(n, vector<int>(n, 0));
        vector<int> rowDirection = {0,1,0,-1};
        vector<int> columnDirection = {1,0,-1,0};

        for (int i = 1; i <= n*n; ++i) {
            // cout << i << endl;
            matrix[row][column] = i;
            /*cout << " value : " << i << endl;
            cout << " row : " << row << " column : " << column << endl;*/
            int newRow = row + rowDirection[indexOfDirection];
            int newColumn = column + columnDirection[indexOfDirection];
            
            if (newRow >= 0 && newRow < n && newColumn >= 0 && newColumn < n && matrix[newRow][newColumn] == 0) {
                row = newRow;
                column = newColumn;
            } else {
                indexOfDirection = (indexOfDirection + 1) % 4;
                row += rowDirection[indexOfDirection];
                column += columnDirection[indexOfDirection];
            }
        }
        
        // printArray(matrix);
        
        return matrix;
    }
    
    vector<vector<int>> boundaryTraversal(int n) {
        int top = 0, bottom = n-1, left = 0, right = n-1;
        vector<vector<int>> matrix(n , vector<int>(n ,0));
        int counter = 1;
        while (top <= bottom && left <= right && counter <= n*n) {
            for (int i = left; i <= right; i++){
                matrix[top][i] = counter;
                counter++;
            }
            top++;
            
            for (int i = top; i <= bottom; i++) {
                matrix[i][right] = counter;
                counter++;
            }
            right--;
            
            if (top <= bottom) {
                for (int i = right; i >= left; i--) {
                matrix[bottom][i] = counter;
                counter++;
            }    
            }
            
            bottom--;
            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                matrix[i][left] = counter;
                counter++;
            }    
            }
            
            left++;
        }
        return matrix;
    }
    vector<vector<int>> generateMatrix(int n) {
        // return bruteForceBySimulationMethod(n);
        return boundaryTraversal(n);
    }
};

int main()
{
    Solution s;
    vector<vector<int>> arr = s.generateMatrix(3);
    s.printArray(arr);
    
    
    return 0;
}