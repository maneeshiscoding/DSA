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
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        /*
        12 / 2 = 6;

        row = 6 % 4 = 2,

        6 / 2 = 3;

        3 % 4 = 0, 3 
        */

        //assume it a 1d array 
        // mid = 

        int start = 0; 
        int m = matrix.size();
        int n = matrix[0].size();
        int end = (m * n) - 1;
        // cout << endl << " m : " << m << endl << " n : " << n << endl;
        
        while (start <= end) {
            // cout << endl << " start : " << start << endl << " end : " << end << endl;
            int mid = start + (end - start) / 2;
            // cout << endl << " mid : " << mid << endl;
            int column = mid % n;
            int row = mid / n;
            // cout << endl;
            // cout << " row : " << row << endl;
            // cout << " column : " << column - 1<< endl;
            if (matrix[row][column] == target) return true;
            else if (matrix[row][column] < target) start = mid + 1;
            else end = mid - 1;
        }
        return false;
    }
};
int main()
{
    Solution s;
    
    vector<vector<int>> matrix = {{1,3,5,7},{10,11,16,20},{23,30,34,60}};
    bool flag = s.searchMatrix(matrix, 3);
    cout << (flag ? " Yes " : " No ") << endl;

    return 0;
}