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
    int digitDiffBetweenTwoIntegers(int a, int b) {
        
        // cout << endl << " comparing " << a << " and " << b << endl;
        int ans = 0;
        int num1 = a;
        int num2 = b;
        while (a > 0 && b > 0) {
            if (a % 10 != b % 10) ans++;
            a /= 10;
            b /= 10; 
        }
        if (ans > 0) {
            cout << endl << " pairs are : (" <<  num1 << "," << num2 << ")" << " and diff : " << ans <<endl;
        }
        // cout << endl << " digit diff : " << ans << endl;
        return ans;
    }
    long long bruteForceSolution(vector<int>&nums) {
        long long sum = 0;
        
        for (int i = 0; i < nums.size() - 1; i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                sum += digitDiffBetweenTwoIntegers(nums[i], nums[j]);
            }
        }
        
        return sum;
        
    }
    
    long long sumDigitDifferences(vector<int>& nums) {
        /*
        1 3 -> 0 1 1 0 1
        2 3 -> 1 0 1 1 1
        1 2 -> 0 1 1 0 0
        -----------------
        2 2 -> 
        -------------------
        0 1 2 3 4 5 6 7 8 9
        0 2 1 2 0 0 0 0 0 0
----------------------------
        
----------------------------
        {13, 23, 12, 45, 67, 89, 10, 43, 53, 17, 28};
        1000000000
        
        2D 
        
        
        
        1st column,  2nd column
        1 , 3 
        2 , 3 
        1 , 2 
        4 , 5
        6 , 7
        8 , 9
        1 , 0
        4 , 3
        5 , 3
        1 , 7
        2 , 8
        ------
        
        matric[row][column]++;
        
            0    1    2    3    4    5    6    7    8    9   
            
        0       
        
        1   (1)                   
        
        2   2    2               
        
        3      ((3))            
        
        4
        
        5
        
        6
        
        7
        
        8
        
        9
        
        
        
        ------
        diff = 1+1+2+3+3+4+4+5+5+4+6+6+5+8+5+6+8+9+10
        28 to be insert -> 
        


        
         

        1 3
        2 3 to be isert -> 
        diff 1
        1 2 to be insert
        diff 2
        diff 3

        0 1
        --- 
        1 2 -> 2
        2 1 -> 2
        0 3 -> 0
        1 2 -> 2
        2 1 -> 2
        ---------
               8
        ---------






        
        0 -> [0 0 0 0 0 0 0 0 0 0]
        1 -> [0 2 0 0 0 0 0 0 0 0]
        2 -> [0 0 2 0 0 0 0 0 0 0]
        3 -> [0 0 0 2 0 0 0 0 0 0]
        4 -> [0 0 0 0 0 0 0 0 0 0]
        5 -> [0 0 0 0 0 0 0 0 0 0]
        6 -> [0 0 0 0 0 0 0 0 0 0]
        7 -> [0 0 0 0 0 0 0 0 0 0]
        8 -> [0 0 0 0 0 0 0 0 0 0]
        9 -> [0 0 0 0 0 0 0 0 0 0]
        --------------------------
              0 2 2 2 0 0 0 0 0 0
        
        
        */
        // return bruteForceSolution(nums);
        return optimalSolution(nums);
    }
    
    long long updateCountArrayAndReturnCount(vector<vector<int>>&countMatrix, int num, int digits) {
        // cout << endl << " Hello " << endl;
        long long totalNumberDiff = 0;
        while (num > 0 && digits > 0) {
            // cout << endl <<" * " << endl;
            int numToBeInsert = num % 10;
            num = num / 10;
            int row = numToBeInsert;
            /*now update this num at column digits - 1 and at row numToBeInsert */
            for(int i = 9; i >= 0; i--) {
                // cout << endl <<" & " << endl;
                if (i != numToBeInsert) {
                    totalNumberDiff += countMatrix[i][digits-1];
                }
            }
            countMatrix[numToBeInsert][digits-1]++;
            digits--;
            
        }
        // cout << endl << " totalNumberDiff : " << totalNumberDiff << endl;
        return totalNumberDiff;
    }
    
    int lengthOfNum(int n) {
        int count = 0;
        
        while (n > 0) {
            n /= 10;
            count++;
        }
        return count;
    }
    long long optimalSolution(vector<int>& nums) {
        // cout << " Hello " << endl;
        if (nums.size() <= 1) return 0;
        int digits = lengthOfNum(nums[0]);
        cout << endl << digits << endl;
        vector<vector<int>> countMatrix(10, vector<int>(digits, 0));
        // printFreArr(countMatrix);
        // vector<int> firstColumnReference(10, 0);
        // vector<int> secondColumnReference(10, 0);
        
        long long output = 0;
        for (int i = 0; i < nums.size(); i++) {
            
            output += updateCountArrayAndReturnCount(countMatrix, nums[i], digits);
           /* int num = nums[i];
            int firstColumnValue = num % 10;
            num = num / 10;
            int secondColumnValue = num % 10;
            long long firstColumnCount = 0;
            long long secondColumnCount = 0;
            firstColumnReference[firstColumnValue]++;
            secondColumnReference[secondColumnValue]++;
            for (int j = 0; j <= 9; j++) {
                if (firstColumnValue != j) {
                    firstColumnCount += firstColumnReference[j];
                }
                if (secondColumnValue != j) {
                    secondColumnCount += secondColumnReference[j];
                }
            }
            output += (firstColumnCount + secondColumnCount);*/
        }
        
        // printFreArr(countMatrix);
        return output;
    }
    
    void printFreArr(vector<vector<int>>& matrix) {
        cout << endl;
        
        int n = matrix.size();
        int m = matrix[0].size();
        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cout << matrix[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }
};
int main()
{
    Solution s;
    vector<int> arr = {/*13, 23, 12, 45, 67, 89, 10, 43, 53, 17, 28*/824,843,837,620,836,234,276,859};
    
    long long ans = s.sumDigitDifferences(arr);
    
    cout << endl << " ouput is  : " << ans << endl;
    return 0;
}