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
    int findPeakIndex(vector<int>& nums, int start, int end, bool &hasAns) {
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (mid > 0 && mid < nums.size() - 1 && nums[mid] > max(nums[mid-1], nums[mid+1])) {
                return mid;
            }
            if (mid < nums.size() - 1 && nums[mid] < nums[mid + 1]) {
                start = mid + 1;
            } else if (mid > 0 && nums[mid - 1] > nums[mid]) {
                end = mid - 1;
            }
            
        }
        
        return -1;
    }
    int findPeakElement(vector<int>& nums) {
        bool hasAns = false;
        int start = 0;
        int end = nums.size() - 1;
        if (nums.size() <= 1) return 0;
        
        if (nums[0] > nums[1]) {
            return 0;
        }
        if (nums[end] > nums[end - 1]) {
            return end;
        }
        
        return findPeakIndex(nums, start, end, hasAns);
        
    }
};
int main()
{
    Solution s;
    vector<int> arr = {9,7,3,7,8};
    cout << " ans : " << s.findPeakElement(arr) << endl;

    return 0;
}