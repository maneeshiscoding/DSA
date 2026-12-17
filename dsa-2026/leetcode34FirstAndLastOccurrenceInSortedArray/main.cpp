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
    int getAbsolutePosition (vector<int>& nums, int target, bool isFirst, bool isLast) {
        int start = 0;
        int end = nums.size() - 1;
        int index = -1;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (target == nums[mid]) {
                index = mid;
                if (isFirst) end = mid - 1;
                if (isLast) start = mid + 1;
            } else if (target > nums[mid]) {
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return index;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> output(2);
        output[0] = getAbsolutePosition(nums, target, true, false);
        output[1] = getAbsolutePosition(nums, target, false, true);
        return output;
    }
};

int main()
{
   
    Solution s;
    
    // vector<int> arr = {5,7,7,8,8,10};
    vector<int> arr = {5,7,7,7,7,7,9,9,9,9,8,8,10};/*6,9*/
    
    vector<int> ans = s.searchRange(arr, 9);
    
    cout << " firstPosition : " << ans[0] << " secondPosition : " << ans[1] << endl;

    return 0;
}