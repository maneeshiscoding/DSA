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
    int countPlates(string s, int start, int end, vector<int>& candlePrefixSum, vector<int>& leftCandleIndices, vector<int>& rightCandleIndices) {
        // int count = 0;
        // int st = start, en = end;
        // cout << endl;
        // cout << " start : " << start << endl;
        // cout << " end : " << end << endl;
        // cout << endl;
        // while (start <= en) {
        //     if (s[start] == '|') break;
        //     start++;
        // }

        // while (end >= st) {
        //     if (s[end] == '|') break;
        //     end--;
        // }
        
        // if (start >= end) return 0;
        
        /*
        
        running sum of * from both sides
        1 - 17 -> 10
        4 - 5 -> 2
        1-17 
        1 - 17
        17 = '|' 
        16 = '|'
        3 = '|'
        
        ---------------------------------------------------------------------
        3 - 19
        
        2 
        
        1 - 17 -> 10 - 0 - 1 = 9
        4 - 5 -> 2 - 1 - 1 = 0;
        
        14 , 17 
        
        10 - 9 - 1 = 0
        
        5 - 11 -> 7 - 2 - 1 = 4
        1 + 17 / 2 = 9
        
        
        *  *  *  |  *  *  |  *  *  *   *  *  |   *   * |   |    *   *   |  *
        0  1  2  3  4  5  6  7  8  9  10 11 12  13 14 15  16   17  18  19  20
        ---------------------------------------------------------------------
        0  0  0  0  1  2  0  1  2  3   4  5  0   1  2   0   0   1  2  0  0
        ---------------------------------------------------------------------
        11 11 11 11 11 10 9  9  8  7  6  5  4   4   3   2   2   2   1   0   0
        ---------------------------------------------------------------------
        0  0  0  0  1  1  1  1  1. 1  1   1  2   2  2  3  4    4  4   5  5
        ---------------------------------------------------------------------
        -1 -1 -1 3 3 3 6 6  6  6  6  6  6  12 12 12 15 16 16 16 17 17
         3  3  3 3 6 6 6 12 12 12 12 12 12 15 15 15 16 19 19 19 -1
         
         -1 -1 -1 3 3 3 6 6 6 6 6 6 12 12 12 15 16 16 16 19 19 

         3 3 3 3 6 6 6 12 12 12 12 12 12 15 15 15 16 19 19 19 -1
         
         0 0 0 0 1 1 1 2 2 2 2 2 2 3 3 3 4 5 5 5 6
        16 - 3 = 13 - 
        1, 17 -> start = 3 end = 16
        
        16 - 3 = 13 - (4 - 0) = 13 - 4 = 9;
        
        13 - (5 - 1) = 9
        
        4 -> 5 edge case mai gaya  ans = 0
        
        14, 17 -> 
        15 , 16 
        
        1 - (5 - 4) = 0
        
        5 - 11 ->
        6, 6
                                    
        
        0 0 0 0 1 2 0 1 2 3 4  5  0  1  2  0  0  1  1  0  0
        0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20
        */
        // int veryFirstIndexToStart = start;
        // int veryEndIndexToExit = end;
        // cout << endl;
        // cout << " veryFirstIndexToStart : " << veryFirstIndexToStart << endl;
        // cout << " veryEndIndexToExit : " << veryEndIndexToExit << endl;
        // cout << endl;
        
        // for (int i = start; i <= end; i++) {
        //     if (s[i] == '*') count++;
        // }
        int left = rightCandleIndices[start];
        int right = leftCandleIndices[end];
        
        cout << endl;
        cout << " left : " << left << endl;
        cout << " right : " << right << endl;
        cout << endl;
        
        cout << endl;
        cout << " candlePrefixSum[end] : " << candlePrefixSum[end] << endl;
        cout << " candlePrefixSum[start] : " << candlePrefixSum[start] << endl;
        cout << endl;
        if (left == -1 || right == -1 || left >= right) return 0;
        return (right - left) - (candlePrefixSum[right] - candlePrefixSum[left]);
    }
    vector<int> bruteForceApproach(string s, vector<vector<int>>& queries) {
        
        // int veryEndIndexToExit = s.length() - 1;
        // int veryFirstIndexOfPlates = 0;
        // while (true) {
        //     if (s[i] == '|') break;
        //     veryFirstIndexOfPlates++;
        // }
        // while (true) {
        //     if (s[i] == '|') break;
        //     veryEndIndexOfPlates--;
        // }
        
        
        vector<int> platesCount;
        int n = s.length();
        vector<int> candlePrefixSum(n);
        int prefixSum = 0;
        for (int i = 0; i < s.length(); i++) {
            candlePrefixSum[i] = prefixSum;
            if (s[i] == '|') {
                prefixSum++;
            }
        }
        
        /*store the nearest candle index from the left */
        int leftCandle = -1;
        vector<int> leftCandleIndices(n);
        for (int i = 0; i < n; i++) {
            if (s[i] == '|') {
                leftCandle = i;
            }
            leftCandleIndices[i] = leftCandle;
        }
        
        /*store the nearest candle index from the right */
        int rightCandle = -1;
        vector<int> rightCandleIndices(n);
        for (int i = n-1; i >= 0; i--) {
            if (s[i] == '|') {
                rightCandle = i;
            }
            rightCandleIndices[i] = rightCandle;
        }
        
        printArr(leftCandleIndices);
        printArr(rightCandleIndices);
        printArr(candlePrefixSum);
        
        
        for (int i = 0 ; i < queries.size(); i++) {
            platesCount.push_back(countPlates(s, queries[i][0], queries[i][1], candlePrefixSum, leftCandleIndices, rightCandleIndices));
        }
        return platesCount;

    }
    vector<int> platesBetweenCandles(string s, vector<vector<int>>& queries) {
        /*
        s = "***|**|*****|**||**|*"

        queries = [[1,17],[4,5],[14,17],[5,11],[15,16]]
        
        Constraints:

        3 <= s.length <= 105
        s consists of '*' and '|' characters.
        1 <= queries.length <= 105
        queries[i].length == 2
        0 <= lefti <= righti < s.length

        1 . 1 - 17
        start = 1 and end = 17

        brute force -> 

        how to calculate the plate 

        start from the ith index and find very first | note this point 

        now again find very endding | index 

        
        
        */

        return bruteForceApproach(s, queries);
    }
    void printArr(vector<int> arr) {
        cout << endl;
        for (auto i : arr) {
            cout << i << " ";
        }
        cout << endl;
    }
};
int main()
{
    Solution s;
    string str = "***|**|*****|**||**|*";
    vector<vector<int>> queries = {{1,17},{4,5},{14,17},{5,11},{15,16}/*//*{2,5}, {5,9}*/};
    
    vector<int> ans = s.platesBetweenCandles(str, queries);
    s.printArr(ans);
    return 0;
}