#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void mergeArrayFunction(vector<int>& arr, int start, int end) {
        int mid = start + (end - start) / 2;

        int len1 = mid - start + 1;
        int len2 = end - mid;

        vector<int> arr1(len1);
        vector<int> arr2(len2);
        int mainArrayIndex = start;
        for (int i = 0; i < len1; i++) {
            arr1[i] = arr[mainArrayIndex++];
        }

        mainArrayIndex = mid + 1;

        for (int i = 0; i < len2; i ++) {
            arr2[i] = arr[mainArrayIndex++];
        }

        int index1 = 0, index2 = 0;
        mainArrayIndex = start;

        while (index1 < len1 && index2 < len2) {
            if (arr1[index1] <= arr2[index2]) {
                arr[mainArrayIndex++] = arr1[index1++];
            } else {
                arr[mainArrayIndex++] = arr2[index2++];
            }
        }

        while (index1 < len1) {
            arr[mainArrayIndex++] = arr1[index1++];
        }

        while (index2 < len2) {
            arr[mainArrayIndex++] = arr2[index2++];
        }

        vector<int>().swap(arr1);
        vector<int>().swap(arr2);

    }
    void mergeSortAlgo(vector<int>& arr, int start, int end) {
        if ( start >= end) return;

        int mid = start + (end - start) / 2;

        mergeSortAlgo(arr, start, mid);
        mergeSortAlgo(arr, mid + 1, end);

        mergeArrayFunction(arr, start, end);
    }
    void insertionSort(vector<int>& nums) {
        for (int i = 1; i < nums.size(); i++) {
            int key = nums[i];
            int j = i;
            while (nums[j-1] > key && j >= 1) {
                nums[j] = nums[j-1];
                j--;
            }
            nums[j] = key;
        }

    }
    void sortColors(vector<int>& nums) {
        // int start = 0, end = nums.size() - 1;
        // mergeSortAlgo(nums, start, end);
        insertionSort(nums);
    }
    void printArr(vector<int>& arr) {
        cout << endl;
        for (auto i : arr) {
            cout << i << " ";
        }
        cout << endl;
    }
    
    void countingSort(vector<int>& nums) {
        int zeroCount = 0; 
        int oneCount = 0;
        int twoCount = 0;
        
        for (int i = 0 ; i < nums.size(); i++) {
            if (nums[i] == 0) zeroCount++;
            else if (nums[i] == 1) oneCount++;
            else twoCount++;
        }
        int i =0;
        while (zeroCount > 0) {
           nums[i++] = 0;  
           zeroCount--;
        } 
        while (oneCount > 0) {
            nums[i++] = 1;
            oneCount--;
        }
        
        while (twoCount > 0) {
            nums[i++] = 2;
            twoCount--;
        }
    }
};

int main() {
    Solution s;
    vector<int> arr = {2,0,2,1,1,0};
    s.countingSort(arr);
    s.printArr(arr);
}