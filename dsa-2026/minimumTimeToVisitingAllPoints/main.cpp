/******************************************************************************
1266. Minimum Time Visiting All Points

On a 2D plane, there are n points with integer coordinates points[i] = [xi, yi]. Return the minimum time in seconds to visit all the points in the order given by points.

You can move according to these rules:

In 1 second, you can either:
move vertically by one unit,
move horizontally by one unit, or
move diagonally sqrt(2) units (in other words, move one unit vertically then one unit horizontally in 1 second).
You have to visit the points in the same order as they appear in the array.
You are allowed to pass through points that appear later in the order, but these do not count as visits.
 

Example 1:


Input: points = [[1,1],[3,4],[-1,0]]
Output: 7
Explanation: One optimal path is [1,1] -> [2,2] -> [3,3] -> [3,4] -> [2,3] -> [1,2] -> [0,1] -> [-1,0]   
Time from [1,1] to [3,4] = 3 seconds 
Time from [3,4] to [-1,0] = 4 seconds
Total time = 7 seconds
Example 2:

Input: points = [[3,2],[-2,2]]
Output: 5
 

Constraints:

points.length == n
1 <= n <= 100
points[i].length == 2
-1000 <= points[i][0], points[i][1] <= 1000
Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minTimeToVisitAllPoints(vector<vector<int>>& points) {
        int n = points.size();
        if (n == 1) return 0;
        int seconds = 0;
        for (int i = 1; i < n; i++) 
        {
            if (points[i][0] == points[i-1][0]) { //x axis ponits same then need to go only on y axis 
                seconds += abs(points[i][1] - points[i-1][1]);
            }
            else if (points[i][1] == points[i-1][1]) { //y axis points same then need to go only on x axis
                seconds += abs(points[i][0] - points[i-1][0]);
            } else { // x and y axis points are different
                int firstOption = abs(points[i][0] - points[i-1][0]);
                int secondOption = abs(points[i][1] - points[i-1][1]);
                seconds += max(firstOption, secondOption);
            }
             
        }
        return seconds;
    }
};

int main()
{
    std::cout<<"Hello World";

    return 0;
}