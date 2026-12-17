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
    int findInLinearWay(vector<int>&weights, int minWeight, int days) {
        while (true) {
            if (isPossible(weights, minWeight, days)) return minWeight;
            minWeight++;
        }
        return minWeight;
    }
    
    int findInBinarySearchWay(vector<int>&weights, int minWeight, int days, int maxWeight) {
        int left = minWeight;
        int right = maxWeight;
        
        while (left < right) {
            
            int mid = left + (right - left) / 2;
            if (isPossible(weights, mid, days)) right = mid;
            else left = mid + 1;
        }
        
        return left;
        
        
    }
    bool isPossible(vector<int>& weights, int minWeight, int days) {
        int currentWeight = 0;
        int day = 1;
        for (int i = 0; i < weights.size(); i++) {
            if (currentWeight + weights[i] > minWeight) {
                day++;
                currentWeight = 0;
            }
            currentWeight += weights[i];
        }
        if (day <= days) return true;
        return false;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        /* ----- if there is ony day 1 to ship then load all weights in one time */
        int totalSum = accumulate(weights.begin(), weights.end(), 0);
        if (days == 1) return totalSum;

        /* ----- find max weight from the whole array and take it is as minimum intitially and find the answer in linear way----  */
        // int minWeight = *max_element(weights.begin(), weights.end());
        // return findInLinearWay(weights, minWeight, days);
        
        /* ----- find max weight from the whole array and take it is as minimum intitially and find the answer in binary search way----  */
        int minWeight = *max_element(weights.begin(), weights.end());
        return findInBinarySearchWay(weights, minWeight, days, totalSum);
        
    }
};
int main()
{
    Solution s;
    vector<int> weights = {1,2,3,4,5,6,7,8,9,10};
    // vector<int> weights = {3,2,2,4,1,4};
    // vector<int> weights = {1,2,3,1,1};
    int minWeight = s.shipWithinDays(weights, 5);
    
    cout << endl << " minWeight : " << minWeight << endl;
    return 0;
}