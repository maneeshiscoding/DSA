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
    int usingSingleBinrarySearch(vector<int>& nums, int target) {
        int start = 0, end  = nums.size() - 1;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            
            if (nums[mid] == target) return mid;
            else if (nums[mid] >= nums[start] ) {
                if (target >= nums[start] && target < nums[mid]) {
                    end = mid - 1;
                } else {
                    start = mid + 1;
                }
                // end = mid - 1;
            } else  {
                if (target > nums[mid] && target <= nums[end]) {
                    start = mid + 1;
                } else { end = mid - 1;}
                
            }
        }
        
        return -1;
        
    }
    int findTarget(vector<int>& arr, int start, int end, int target) {
        cout << endl << " start : " << start << " and end : " << end << endl;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            
            cout << " mid : " << mid << endl;
            if (target == arr[mid]) return mid;
            else if (target > arr[mid]) start = mid + 1;
            else end = mid - 1;
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
    //    4,5,6,7,0,1,2

        int start = 0, end = nums.size() - 1;

        int rotatedIndex = 0;
        int targetIndex = -1;
        
        if (end > 1) {
            while (start <= end) {
                int mid = start + (end - start) / 2;
                    
                if (mid < end && nums[mid + 1] < nums[mid]) {
                    rotatedIndex = mid;
                    cout << endl << " breaking " << endl;
                    break;
                } else if (mid > start && nums[mid - 1] > nums[mid]) {
                    rotatedIndex = mid -1;
                    break;
                }
                else if (nums[mid] >= nums[start]) {
                    start = mid + 1;
                } else {
                    // start++;
                    end = mid - 1;
                }
            }
        }
        
        start = 0;
        end  = nums.size() - 1;
        cout << endl << " rotatedIndex : " << rotatedIndex << endl << " element on rotatedIndex : " << nums[rotatedIndex] << endl;
        targetIndex = findTarget(nums,start, rotatedIndex, target);
        if (targetIndex >= 0) {
            return targetIndex;
        }

        return findTarget(nums, rotatedIndex+1, end, target);
        
                    
    }
};

int main()
{
    Solution s;
    // vector<int> arr = {57,58,59,62,63,66,68,72,73,74,75,76,77,78,80,81,86,95,96,97,98,100,101,102,103,110,119,120,121,123,125,126,127,132,136,144,145,148,149,151,152,160,161,163,166,168,169,170,173,174,175,178,182,188,189,192,193,196,198,199,200,201,202,212,218,219,220,224,225,229,231,232,234,237,238,242,248,249,250,252,253,254,255,257,260,266,268,270,273,276,280,281,283,288,290,291,292,294,295,298,299,4,10,13,15,16,17,18,20,22,25,26,27,30,31,34,38,39,40,47,53,54};
    // vector<int> arr = {1,3,5};
    // vector<int> arr = {3,4,5,6,1,2};
    vector<int> arr = {5,1,3};
    
    cout << s.usingSingleBinrarySearch(arr, 5);
    return 0;
}