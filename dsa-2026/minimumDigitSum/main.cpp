/******************************************************************************
Given an array of digits (values are from 0 to 9), find the minimum possible sum of two numbers formed from digits of the array. All digits of the given array must be used to form the two numbers.

Any combination of digits may be used to form the two numbers to be summed. Leading zeroes are permitted.

If forming two numbers is impossible (i.e. when n==0) then the "sum" is the value of the only number that can be formed.

Input 1: arr[] = {6, 8, 4, 5, 2, 3}
Output 1: 604
Explanation 1: The minimum sum is formed by numbers 358 and 246

Input 2: arr[] = {5, 3, 0, 7, 4}
Output 2: 82
Constraints:
1 <= arr.length <= 35
0 <= arr[i] <= 9


*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class MinimumDigitSum {
public:
     int sum(vector<int> input) {
		sort(input.begin(), input.end());

          int iterator = 0;
          for (int i = 0; i < input.size(); i++) {
               if (input[i] == 0) iterator = i;
               else break;
          }
          // num = num * 10 + digit;
          int num1 = 0;
          int num2 = 0;
          for (int i = iterator; i < input.size(); i+=2) {
               num1 = num1 * 10 + input[i];
          }    

          for (int i = iterator + 1; i < input.size(); i+=2) {
               num2 = num2 * 10 + input[i];
          }

          return num1 + num2;
     }
};
int main()
{
    std::cout<<"Hello World";

    return 0;
}