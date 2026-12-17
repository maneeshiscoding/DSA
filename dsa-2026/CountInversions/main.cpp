#include <bits/stdc++.h> 
using namespace std;

class Solution {
  public:
    void printArr(vector<int> &arr) {
    cout << endl;
    // long long n = sizeof(arr)/sizeof(arr[0]);
    // cout << n < endl;
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
    void mergeArray(vector<int> &arr, int start, int end, int &count) {
        int mid = start + (end - start) / 2;
        int len1 = mid - start + 1;
        int len2 = end - mid;
        int mainArrayIndex = start;
        
        vector<int> arr1(len1);
        vector<int> arr2(len2);
        
        for (int i =0; i < len1; i++) {
            arr1[i] = arr[mainArrayIndex++];
        }
        
        mainArrayIndex = mid + 1;
        for (int i =0; i < len2; i++) {
            arr2[i] = arr[mainArrayIndex++];
        }
        
        int index1 = 0, index2 = 0;
        mainArrayIndex = start;
        
        while (index1 < len1 && index2 < len2) {
            if (arr1[index1] <= arr2[index2]) {
                // count++;
                arr[mainArrayIndex++] = arr1[index1++];
            } else {
                count += len1 - index1;
                arr[mainArrayIndex++] = arr2[index2++];
            }
        }
        
        while (index1 < len1) {
            // count++;
            arr[mainArrayIndex++] = arr1[index1++];
        }
        
        while (index2 < len2) {
            // count++;
            arr[mainArrayIndex++] = arr2[index2++];
        }
        
        vector<int>().swap(arr1);
        vector<int>().swap(arr2);
    }
    
    
    void mergeSort(vector<int> &arr, int start, int end, int &count) {
        if (start >= end) return;
        
        int mid = start + (end - start) / 2;
        
        mergeSort(arr, start, mid, count);
        mergeSort(arr, mid + 1, end, count);
        
        mergeArray(arr, start, end, count);
        
    }
    int inversionCount(vector<int> &arr) {
        // code here
        int count = 0;
        int start = 0, end = arr.size() - 1;
        
        mergeSort(arr, start, end, count);
        
        // printArr(arr);
        return count;
        
    }
};

int main () {
    Solution s;
    vector<int> arr = {2,4,1,3,5};
    int n = 5;
    
    int count = s.inversionCount(arr);
    cout << count << endl;
    
    s.printArr(arr);
    
}