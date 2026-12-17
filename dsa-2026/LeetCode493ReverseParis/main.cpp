/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countReversePairs(vector<int>&arr, int start, int end) {
        int mid = start + (end - start) / 2; 
        int count = 0;
        int j = mid + 1;
        for (int i = start; i <= mid; i++) {
            while (j <= end && (long long)arr[i] > 2 * (long long)arr[j]) {
                j++;
            }
            count += (j - (mid + 1));
        }
        return count;
    }
    void prinArray(vector<int> arr) {
        cout << endl;
        cout << "<=>";
        for (int i = 0; i < arr.size(); i++) {
            cout << arr[i] << " ";
            
        }
        cout << endl;
        cout << "<=>";
        cout << endl;
    }
    void MergeFunction(vector<int>&arr, int start, int end) {
        int mid = start + (end - start) / 2;
        int len1 = mid - start + 1;
        int len2 = end - mid;
        vector<int> first(len1);
        vector<int> second(len2);

        int mainArrayIndex = start;
        for (int i = 0; i < len1; i++) {
            first[i] = arr[mainArrayIndex++];
            
        }

        mainArrayIndex = mid + 1;
        for (int i = 0; i < len2; i++) {
            second[i] = arr[mainArrayIndex++];
        }

        mainArrayIndex = start;
        int index1 = 0;
        int index2 = 0;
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
        
        while (index2 < second.size()) {
           arr[mainArrayIndex++] = second[index2++];
        }
        
        vector<int>().swap(first);
        vector<int>().swap(second);
    }
    void usingMergeSortAlgo(vector<int>&arr, int start, int end, int &count) {
        if (start >= end) {
            return;
        }

        int mid = start + (end - start) / 2;

        usingMergeSortAlgo(arr, start, mid, count);
        usingMergeSortAlgo(arr, mid + 1, end, count);
        
        count += countReversePairs(arr, start, end);
        
        return MergeFunction(arr, start, end);

    }
    int reversePairs(vector<int>& nums) {
        
        int start = 0; 
        int end = nums.size() - 1;
        int count = 0;
        usingMergeSortAlgo(nums, start, end, count);
        return count;
    }
};

// #include <iostream>

int main()
{
    // std::cout<<"Hello World";
    Solution s;
    
    vector <int> arr = {1,3,2,3,1};
    // s.prinArray(arr);
    cout << "ans is => " << s.reversePairs(arr) << endl;
    // s.prinArray(arr);

    return 0;
}