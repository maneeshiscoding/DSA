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
    int findElement(vector<int>& nums, int start, int end, bool firstCall = false) {
        // bool hasAns = 


        /*

        The idea is to use Binary Search. Below is an observation on the input array. 
All elements before the element that occurs once have the first occurrence at even index (0, 2, ..) and the next occurrence at odd index (1, 3, ...). And all elements after the element that occurs once have the first occurrence at an odd index and the next occurrence at an even index.

Find the middle index, say 'mid'. If mid is odd, then reduce it by 1 to make it even
If 'arr[mid] and arr[mid+1] are same, then the single element must be on the right side
Else single element must be on the left side.




        1,1,2,3,3,4,4,8,8
        0,1,2,3,4,5,6,7,8

        3,3,7,7,10,11,11
        0,1,2,3,4, 5, 6
        
        
        
        
        */
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (mid % 2 != 0) {
                mid--; // even index
            }
            if (nums[mid] != nums[mid + 1] && nums[mid] != nums[mid - 1]) {
                return nums[mid];
            } else if (nums[mid] == nums[mid + 1]) {
                start = mid + 1;
            } else {
                end = mid - 1;
            }
            
        }
        return -1;
    //    return findElement(nums, 0, nums.size());
    }
    int singleNonDuplicate(vector<int>& nums) {
        int start = 0, end = nums.size()-1;

        if (end == 0) return nums[0];
        if (end == 1) {
            if (nums[0] != nums[1]) return nums[0];
        }
        if (end >= 2) {
            if (nums[start] != nums[start + 1]) {return nums[start];}
            else if (nums[end] != nums[end -1]) {return nums[end];}
            else return findElement(nums, start + 1, end -1, true);
        }
        return -1;
    }
};

int main()
{
    Solution s;
    vector<int> arr = /*{3,3,7,7,10,11,11}*/ {1,1,2,3,3,4,4,8,8};
    
    cout << " signle element is : " << s.singleNonDuplicate(arr) << endl;

    return 0;
}