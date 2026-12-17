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
    void printArr(vector<int>arr) {
        cout << endl;
        
        for (auto k : arr) {
            cout << k << " ";
        }
        
        cout << endl;
        
    }
    void mergeArray(vector<int>&arr, int start, int end) {
        int mid = start + (end- start) / 2;
        vector<int> firstHalf(mid - start + 1);
        vector<int> secondHalf(end- mid);
        
        int mainIndex = start;
        for (int i = 0; i < firstHalf.size(); i++) {
            firstHalf[i] = arr[mainIndex++];
        }
        mainIndex = mid + 1;
        
        for (int i = 0; i < secondHalf.size(); i++) {
            secondHalf[i] = arr[mainIndex++];
        }
        
        int i = 0;
        int j = 0;
        mainIndex = start;
        
        while (i < firstHalf.size() && j < secondHalf.size()) {
            if (firstHalf[i] <= secondHalf[j]) {
                arr[mainIndex++] = firstHalf[i++];
            } else {
                arr[mainIndex++] = secondHalf[j++];
            }
        }
        
        while (i < firstHalf.size()) {
            arr[mainIndex++] = firstHalf[i++];
        }
        
        while(j < secondHalf.size()) {
           arr[mainIndex++] = secondHalf[j++];
        }
        vector<int>().swap(firstHalf);
        vector<int>().swap(secondHalf);
    
    }
    void sortArray(vector<int>&arr, vector<int>& countArr, vector<int> tempArr, int start, int end) {
        if (start >= end) {
            return;
        }
        
        int mid = start + (end- start) / 2;
        
        sortArray(arr, countArr, tempArr, start, mid);
        sortArray(arr, countArr, tempArr, mid+1, end);
        // printArr(countArr);
        fillCountArr(arr, countArr, tempArr, start, end);
        
        mergeArray(arr, start, end);
    }
    
    int binarySearchHelperFunction(vector<int> &arr, int start, int end, int key) {
        while (start <= end) {
            int mid = start + (end - start) / 2;
            printArr(arr);
            if (arr[mid] < key) {
                return mid;
            } else if (arr[mid] > key) {
                end--;
            } else {
                start++;
            }
        }
        
        return -1;
        
    }
    void fillCountArr(vector<int>&arr, vector<int>&countArr, vector<int> tempArr, int start, int end) {
        int mid = start + (end - start) / 2;
        
        for (int i = start; i <= mid; i++) {
            int j = end;
            // cout << "comparing " << tempArr[i] << " with " << arr[j] << endl; 
            
            int updateIndex = binarySearchHelperFunction(arr, mid+1, end, tempArr[i]);
            if (updateIndex >= 0) {
                countArr[i] += updateIndex - mid;
            }
            // countArr[i] += (j - (mid + 1));
        }
        
    }
    
    
    vector<int> countSmaller(vector<int>& nums) {
        int start = 0; 
        int end = nums.size() - 1;
        vector<int> countArr(nums.size(), 0);
        vector<int> tempArr(nums.size());
        for (int k = 0; k < nums.size(); k++) {
            tempArr[k] = nums[k];
        }
        // printArr(tempArr);
        
        sortArray(nums, countArr, tempArr, start, end);
        // printArr(nums);
        vector<int>().swap(tempArr);
        return countArr;
    }
};

int main()
{
    Solution s;
    vector<int> arr = {2,0,1};
    
    vector<int> ans = s.countSmaller(arr);
    
    s.printArr(ans);
    // s.printArr(arr);
    return 0;
}