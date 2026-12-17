/******************************************************************************
435. Non-overlapping Intervals

Given an array of intervals intervals where intervals[i] = [starti, endi], return the minimum number of intervals you need to remove to make the rest of the intervals non-overlapping.

Note that intervals which only touch at a point are non-overlapping. For example, [1, 2] and [2, 3] are non-overlapping.

 

Example 1:

Input: intervals = [[1,2],[2,3],[3,4],[1,3]]
Output: 1
Explanation: [1,3] can be removed and the rest of the intervals are non-overlapping.
Example 2:

Input: intervals = [[1,2],[1,2],[1,2]]
Output: 2
Explanation: You need to remove two [1,2] to make the rest of the intervals non-overlapping.
Example 3:

Input: intervals = [[1,2],[2,3]]
Output: 0
Explanation: You don't need to remove any of the intervals since they're already non-overlapping.
 

Constraints:

1 <= intervals.length <= 105
intervals[i].length == 2
-5 * 104 <= starti < endi <= 5 * 104

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void printArray (vector<vector<int>>& intervals) {
        cout << endl;
        for (int i = 0; i < intervals.size(); i++) {
            cout << intervals[i][0] << " " << intervals[i][1] << endl;
        }
        cout << endl;
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        if (n ==1)  return 0; 
        /*
        std::sort(matrix.begin(), matrix.end(), [](const vector<int>& a, const vector<int>& b) {
    return a[0] < b[0]; 
});

        */
        int numberOfIntervalsToRemove = 0;
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b){
            return /*(a[0] > b[0] && a[1] > b[1])*/ a[1] < b[1]; 
        });
        // stack<int> numbers;
        printArray(intervals);
        // numbers.push(intervals[0][0]);
        // numbers.push(intervals[0][1]);
        int indexToCompare = 0;
        for (int i = 1 ; i < n; i++) {
            if (intervals[i][0] < intervals[indexToCompare][1]) {
                numberOfIntervalsToRemove++;
            } else {
                indexToCompare = i;
            }
            
        }
        return numberOfIntervalsToRemove;
    }
};
int main()
{
    Solution s;
    vector<vector<int>> arr = {/*0,2},{1,3},{2,4},{3,5},{4,6}{1,2}, {1,2}, {1,2}*/{1,100},{11,22},{1,11},{2,12}/*//*{0,1}, {3,4}, {1,2}*/};

    int output = s.eraseOverlapIntervals(arr);
    
    cout << output << endl;

    return 0;
}