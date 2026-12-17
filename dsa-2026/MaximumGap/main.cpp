/******************************************************************************

Given an integer array nums, return the maximum difference between two successive elements in its sorted form. If the array contains less than two elements, return 0.

You must write an algorithm that runs in linear time and uses linear extra space.

 

Example 1:

Input: nums = [3,6,9,1]
Output: 3
Explanation: The sorted form of the array is [1,3,6,9], either (3,6) or (6,9) has the maximum difference 3.
Example 2:

Input: nums = [10]
Output: 0
Explanation: The array contains less than 2 elements, therefore return 0.
 

Constraints:

1 <= nums.length <= 105
0 <= nums[i] <= 109
 

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;


class Solution {
private:
    void MergeArray(vector<int> &arr,int left, int right) {
        int mid = left + ((right - left) / 2);
        int len = mid - left + 1;
        int len2 = right - mid;
        int *first = new int[len];
        int *second = new int[len2];
        int mainArrayIndex = left;
        
        for(int i=0; i < len; i++){
            first[i] = arr[mainArrayIndex++];
        }
        
        mainArrayIndex = mid+1;
        for (int i = 0 ; i < len2; i++){
            second[i] = arr[mainArrayIndex++];
        }
        
        int index1 = 0;
        int index2 = 0;
        mainArrayIndex = left;
        
        while(index1 < len && index2 < len2) {
            if (first[index1] > second[index2]) {
                arr[mainArrayIndex++] = first[index1++];
            } else {
                arr[mainArrayIndex++] = second[index2++];
            }
        }
        
        while (index1 < len) {
            arr[mainArrayIndex++] = first[index1++];
        }
        
        while (index2 < len2) {
            arr[mainArrayIndex++] = second[index2++];
        }
        delete []first;
        delete []second;
    }
    
    void MergseSortAlgo(vector<int>& arr, int left, int right) {
        if (left >= right) {
            return;
        }
        
        int mid = left + ((right - left) / 2);
        
        MergseSortAlgo(arr, left, mid);
        MergseSortAlgo(arr, mid+1, right);
        MergeArray(arr, left, right);
    }
    
public:
    void PrintArray(vector<int> &arr){
        cout << endl;
        for (auto x : arr) {
            cout << x << " ";
        }
        cout << endl;
    }
    int maximumGap(vector<int>& arr) {
        if (arr.size() == 1) return -1;
        if (arr.size() == 2) return abs(arr[0] - arr[1]);
        MergseSortAlgo(arr, 0, arr.size()-1);
        int ans = arr[0]- arr[1];
        for (int i = 1; i < arr.size() -1; i++) {
            if ((arr[i] - arr[i+1]) > ans) {
                ans = arr[i] - arr[i+1];
            }
        }
        return ans;
    }
};
int main()
{
    Solution s;
	vector<int> arr= {3,6,9,1};
    cout << s.maximumGap(arr) << endl;
    s.PrintArray(arr);
	return 0;
}