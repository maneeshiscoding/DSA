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
    int bruteForceSolution(vector<int>& nums) {
        int totalDistance = 0;
        for (int i = 0; i < nums.size() - 1; i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                totalDistance += hammingDistanceBetweenTwoIntegers(nums[i], nums[j]);
            }
        }
        return totalDistance;
    }

    int totHammingDist(vector<int> &arr){
    
        int n = arr.size();         
        int count = 0;              
        vector<int> countone(32, 0);
        
        // Count how many numbers have the j-th bit set
        for (int i = 0; i < n; i++){
            for (int j = 0; j < 32; j++){
                // Check if j-th bit is set in arr[i]
                if (arr[i] & (1 << j)){
                    countone[j]++;
                }
            }
        }
        /*
        4 ->  0 1 0 0 -> 1 , 3
        14->  1 1 1 0 -> 3, 1
        2->.  0 0 1 0 -> 1, 0
        --------------
        0 ones 3 zeros -> 3 * 0 -> 0
        2 ones 1 zeros -> 1 * 2 -> 2
        2 ones  1 zeros -> 2 * 1 -> 2
        1 ones 2 zeros. ->  1 * 2 -> 2
        
        [2,1,1,3]

        [1,2,2,0]

        [3,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0]

        [0,2,2,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0]

        0 * (3 - 0) = 0
        2 * (3 - 2) = 2
        2 * (3 - 2) = 2
        1 * (3 - 1) = 2
        ---------------
                      6
        ---------------  
        */
        // Compute contribution for each bit position
        for (int j = 0; j < 32; j++){
            count += countone[j] * (n - countone[j]);
        }

        return count;
    }
    int optimalSolution(vector<int>& nums) {
        /*
        4 ->  0 1 0 0 -> 1 , 3
        14->  1 1 1 0 -> 3, 1
        2->.  0 0 1 0 -> 1, 0
        --------------
        0 ones 3 zeros -> 3 * 0 -> 0
        2 ones 1 zeros -> 1 * 2 -> 2
        2 ones  1 zeros -> 2 * 1 -> 2
        1 ones 2 zeros. ->  1 * 2 -> 2
        
        [2,1,1,3]

        [1,2,2,0]

        [3,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0]

        [0,2,2,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0]
        */
        vector<int> countZeros(32, 0);
        vector<int> countOnes(32, 0);
        int hammingDistance = 0;
        int maxNum = 0;
        
        for (int i = 0; i < nums.size(); i++) {
            maxNum = max(maxNum, nums[i]);
        }
        int maxDigit = 0;
        while (maxNum > 0) {
            maxDigit++;
            maxNum >>= 1;
        }
        
        
        for (int i = 0; i < nums.size(); i++) {
            int zerosBitCount = 31;
            int oneBitCount = 31;
            int n = nums[i];
            int  j = 0;
            while (/*zerosBitCount >= 0 && oneBitCount >= 0 &&*/ n > 0) {
                int lastBit = n & 1;
                if (lastBit == 1) {
                    cout << endl << " updating 1 at index :" << j << endl;
                    countOnes[j]++; 
                } else {
                    cout << endl << " updating 0 at index :" << j << endl;
                    countZeros[j]++;
                }
                j++;
                n >>= 1;
            }
            while (j <= maxDigit) {
                countZeros[j]++;
                j++;
            }
        }
        
        // printArr(countZeros);
        // printArr(countOnes);
        for (int i = 0; i < 32; i++) {
            hammingDistance += (countZeros[i] * countOnes[i]);
        }
        return hammingDistance;
    }
    int hammingDistanceBetweenTwoIntegers(int start, int goal) {
        int distance = 0;
        vector<int> arr1(32, 0);
        vector<int> arr2(32, 0);

        int i = 0;

        while (start > 0) {
            arr1[i++] = start & 1;
            start >>= 1;
        }

        i = 0;
        while (goal > 0) {
            arr2[i++] = goal & 1;
            goal >>= 1;
        }

        for (int i = 0; i < 32; i++) {
            if (arr1[i] != arr2[i]) distance++;
        }

        return distance;

    }

    void mergeArray(vector<int>& arr, int start, int end, int &totalDistance) {
        int mid = start + (end - start) / 2;
        int range1 = mid - start  + 1;
        int range2 = end - mid;

        vector<int> first(range1);
        vector<int> second(range2);

        int mainArrayIndex = start;

        for (int i = 0; i < range1; i++) {
            first[i] = arr[mainArrayIndex++];
        }

        mainArrayIndex = mid + 1;

        for (int i = 0; i < range2; i++) {
            second[i] = arr[mainArrayIndex++];
        }

        int index1 = 0, index2 = 0;
        mainArrayIndex = start;

        while (index1 < range1 && index2 < range2) {
            totalDistance += hammingDistanceBetweenTwoIntegers(first[index1], second[index2]);
            if (first[index1] <= second[index2]) {
                arr[mainArrayIndex++] = first[index1++];
            } else {
                arr[mainArrayIndex++] = second[index2++];
            }
        }
        
        while (index1 < range1) {
            arr[mainArrayIndex++] = first[index1++];
        }

        while (index2 < range2) {
            arr[mainArrayIndex++] = second[index2++];
        }
    }
    void mergeSortTechnique(vector<int>& nums, int start, int end, int &totalDistance) {
        if (start >= end) return;
        int mid = start + (end - start) / 2;
        mergeSortTechnique(nums, start, mid, totalDistance);
        mergeSortTechnique(nums, mid + 1, end, totalDistance);
        mergeArray(nums, start, end, totalDistance);
    }
    int totalHammingDistance(vector<int>& nums) {
        // return xorSolution(nums);
        /*
        4, 14, 2
        4 ->  0 1 0 0 
        14 -> 1 1 1 0
        2 ->  0 0 1 0
        */
        
        // int start = 0; z
        // int end = nums.size() - 1;
        // call mergeSortTechnique 
        // int totalDistance = 0;
        // mergeSortTechnique(nums, start, end, totalDistance);

        // return totalDistance;
        // return optimalSolution(nums);
        return totHammingDist(nums);

    }

    int xorSolution (vector<int>& nums) {
        int x = nums[0];
        /*
         4, 14, 2
        4 ->    0 1 0 0 
        14 ->   1 1 1 0
        4^14 -> 1 0 1 0

        4 ^ 2 -> 0 1 0 0
                 0 0 1 0
                 --------
                 0 1 1 0

        14 ^ 2 -> 1 1 1 0
                  0 0 1 0
                  -------
                  1 1 0 0


        2 ->  0 0 1 0
        
        
        
         */
        // for (int i = 1; i < nums.size(); i++) {
        //     x = x ^ nums[i];
        // }

        return __builtin_popcount(x);
    }
};
int main()
{
    Solution s;
    vector<int> arr = {4,14,2};
    
    int totalDistance = s.totalHammingDistance(arr);
    cout << endl << " ans : " << totalDistance << endl;
    // s.printArr(arr);
    return 0;
}