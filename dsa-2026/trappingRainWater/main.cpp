/******************************************************************************

Given n non-negative integers representing an elevation map where the width of each bar is 1, compute how much water it can trap after raining.

Input: height = [0,1,0,2,1,0,1,3,2,1,2,1]
Output: 6
Explanation: The above elevation map (black section) is represented by array [0,1,0,2,1,0,1,3,2,1,2,1]. In this case, 6 units of rain water (blue section) are being trapped.
Example 2:

Input: height = [4,2,0,3,2,5]
Output: 9
 

Constraints:

n == height.length
1 <= n <= 2 * 104
0 <= height[i] <= 105

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class TrappingRainwater {
public:
     int bruteForce(vector<int>& arr) {
         int n = arr.size();
         
         int leftMax = 0;
         int amountOfTrappedWater = 0;
         
         for (int i = 0; i < n; i++) {
             int heightOfCurrentBuilding = arr[i];
             if (leftMax < arr[i]) {
                 leftMax = arr[i];
             }
             
             int rightMax = 0;
             for (int j = i; j < n; j++) {
                 if (rightMax < arr[j]) {
                     rightMax = arr[j];
                 }
             }
             cout << " leftMax : " << leftMax << " rightMax : " << rightMax << endl;
             int minimumFromMax = min(leftMax, rightMax);
             
             amountOfTrappedWater += (minimumFromMax - heightOfCurrentBuilding);
             
         }
         return amountOfTrappedWater;
     }
     
     int optimalSolution(vector<int>& arr) {
         int n = arr.size();
         stack<int> rightMaxStack;
         
         int leftMax = 0;
         int rightMax = 0;
         int amountOfTrappedWater = 0;
         for (int i = n-1; i >= 0; i--) {
             if (arr[i] > rightMax) {
                 rightMax = arr[i];
             }
             rightMaxStack.push(rightMax);
         }
         
         int i = 0;
         while (!rightMaxStack.empty()) {
             if (arr[i] > leftMax) {
                 leftMax = arr[i];
             }
             
             int minimumOfrightMaxAndLeftMax = min(rightMaxStack.top(), leftMax);
            //  arr[i] is current building height
            amountOfTrappedWater += (minimumOfrightMaxAndLeftMax - arr[i]);
            rightMaxStack.pop();
            i++;
         }
         
         return amountOfTrappedWater;
         
     }
     int trap(vector<int> input) {
// 		return bruteForce(input);
        return optimalSolution(input);
     }
};

int main()
{
    vector<int> arr = {0,1,0,2,1,0,1,3,2,1,2,1};
    TrappingRainwater obj;
    int amountOfTrappedWater = obj.trap(arr);
    cout << amountOfTrappedWater << endl;
    
    return 0;
}