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
    void mergeArray(vector<int>&arr, int start, int end) {
        int mid = start + (end - start) / 2;
        int len1 = mid- start + 1;
        int len2 = end- mid;
        int mainArrayIndex = start;
        
        vector<int> first(len1);
        vector<int> second(len2);
        
        for (int i = 0; i < len1; i++) {
            first[i] = arr[mainArrayIndex++];
        }
        mainArrayIndex = mid + 1;
        
        for (int i = 0; i < len2; i++) {
            second[i] = arr[mainArrayIndex++];
        }
        
        mainArrayIndex = start;
        int index1 = 0, index2 = 0;
        
        while (index1 < len1 && index2 < len2) {
            if (first[index1] <= second[index2]) {
                arr[mainArrayIndex++] = first[index1++];
            } else {
                arr[mainArrayIndex++] = second[index2++];
            }
        }
        
        while (index1 < len1) {
            arr[mainArrayIndex++] = first[index1++];
        }
        
        while(index2 < len2) {
            arr[mainArrayIndex++] = second[index2++];
        }
    }
    void sortArray(vector<int>&arr, int start, int end) {
        if (start >= end) return;
        
        int mid = start + (end - start) / 2;
        
        sortArray(arr, start, mid);
        sortArray(arr, mid+1, end);
        
        mergeArray(arr, start, end);
    }
    int findKthLargest(vector<int>& nums, int k) {
        int start = 0;
        int end = nums.size() - 1;
        sortArray(nums, start, end);
        return nums[end - k + 1];
    }
};
int main()
{
    Solution s;
    vector <int> arr = {/*3,2,3,1,2,4,5,5,6*/3,2,1,5,6,4};
    cout << s.findKthLargest(arr, 2) << endl;
    return 0;
}