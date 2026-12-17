/******************************************************************************
53. Maximum Subarray

Given an integer array nums, find the subarray with the largest sum, and return its sum.

 

Example 1:

Input: nums = [-2,1,-3,4,-1,2,1,-5,4]

-2, 1, -3, 4, -1, 2, 1, -5, 4

-2, 1, -2, 2, 1, 3, 4, -1, 3

1, 3,  2, 5, 1, 2, 0, -1, 4



4, -1, 2, 1
4,  3, 5, 6

6,  2, 3, 1

5, 4, -1, 7, 8
5, 9, 8, 15, 23
23, 18, 14, 15, 8
Output: 6
Explanation: The subarray [4,-1,2,1] has the largest sum 6.
Example 2:

Input: nums = [1]
Output: 1
Explanation: The subarray [1] has the largest sum 1.
Example 3:

Input: nums = [5,4,-1,7,8]
Output: 23
Explanation: The subarray [5,4,-1,7,8] has the largest sum 23.
 

Constraints:

1 <= nums.length <= 105
-104 <= nums[i] <= 104
 

Follow up: If you have figured out the O(n) solution, try coding another solution using the divide and conquer approach, which is more subtle.

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class Subarray {
private:
    int kedaneAlgo(vector<int>& arr) {
        int n = arr.size();
        int crrSum = arr[0];
        int maxsum = arr[0];
        for(int i=1; i<n; i++){
           crrSum = max(arr[i], crrSum + arr[i]);
           
           maxsum = max(maxsum, crrSum);
        }
        return maxsum;
    } 
    
    int bruteForceSolution(vector<int>& arr) {
        int n = arr.size();
        int maxSum = -105;
        
        for (int i = 0; i< n; i++) {
            int sum = 0;
            for (int j = i; j < n; j++) {
                sum += arr[j];
                if (sum > maxSum) {
                    maxSum = sum;
                }
            }
            
        }
        return maxSum;
    }
    int optimalSolution(vector<int> arr) {
        int n = arr.size();
        vector<int> prefixSumArr(n);
        vector<int> suffixSumArr(n);
        
        int maximumPrefixSumOcurredIndex = -1;
        int maximumSuffixSumOcurredIndex = -1;
        int maximumPrefixSum = -105;
        int maximumSuffixSum = -105;
        int prefixSum = 0;
        int subArraySum = 0;
        bool isPositivePresent = false;
        int maxElement = -105;
        for (int i = 0; i < n; i++) {
            if (!isPositivePresent && arr[i] > 0) {
                isPositivePresent = true;
            }
            if (arr[i] > maxElement) {
                maxElement = arr[i];
            }
            prefixSum += arr[i];
            prefixSumArr[i] = prefixSum;
            if (prefixSum > maximumPrefixSum) {
                maximumPrefixSum = prefixSum;
                maximumPrefixSumOcurredIndex = i;
            }
        }
        int suffixSum = 0;
        for (int i = n - 1; i >= 0; i--) {
            suffixSum += arr[i];
            suffixSumArr[i] = suffixSum;
            if (suffixSum > maximumSuffixSum) {
                maximumSuffixSum = suffixSum;
                maximumSuffixSumOcurredIndex = i;
            }
        }
        
        int lowerBound = min(maximumPrefixSumOcurredIndex, maximumSuffixSumOcurredIndex);
        int upperBound = max(maximumPrefixSumOcurredIndex, maximumSuffixSumOcurredIndex);
        
        for (int i = lowerBound; i <= upperBound; i++) {
            subArraySum += arr[i];
        }
        
        return (isPositivePresent ? subArraySum : maxElement);
    }
public:
     int maxLen(vector<int> input) {
// 		return bruteForceSolution(input);
        // return optimalSolution(input);
        return kedaneAlgo(input);
     }
};
int main()
{
    Subarray obj;
    vector<int> arr = {-2,1,-3,4,-1,2,1,-5,4};
    int sum = obj.maxLen(arr);
    cout << sum << endl;
    return 0;
}