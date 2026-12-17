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
    int binarySearchInColumn(vector<int>& arr, int target) {
        int start = 0; 
        int end = arr.size() - 1;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (arr[mid] == target) return true;
            else if (arr[mid] < target) start = mid + 1;
            else end = mid - 1;
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // for (int i = 0; i < matrix.size(); i++) {
        //     if (binarySearchInColumn(matrix[i], target)) return true;
        // }
        // return false;
        return optimalApproach(matrix, target);
    }

    bool optimalApproach(vector<vector<int>>& matrix, int target) {
        /*
        Start from the top-right corner and compare the current element with x.

            If x > mat[i][j], all elements to the left are smaller than x. So, the current row can be skipped, and move down to the next row.
            If x < mat[i][j], all elements below are greater than x. So, the current column can be skipped, and move left to the previous column.
            If x == mat[i][j], the element is found, so return true.
        */

        int m = matrix.size() - 1;
        int n = matrix[0].size() - 1;
        int row = 0;
        int column = n;
        while ((row <= m && row >= 0) && (column <= n && column >= 0)) {
            if (target == matrix[row][column]) return true;
            else if (target > matrix[row][column]) row++;
            else column--;
        }
        return false;
        
    }


    /*
    1,4,7,11,15,2,5,8,12,19,3,6,9,16,22,10,13,14,17,24,18,21,23,26,30
    
    
    */
    
};

int main()
{
    std::cout<<"Hello World";

    return 0;
}