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
    int divide(int dividend, int divisor) {
        if (abs(dividend) < abs(divisor)) return 0;
        bool isPositive = false;
        if ((dividend > 0 && divisor > 0) || (dividend < 0 && divisor < 0) ) {
            isPositive = true;
        }
        
        cout << endl << " isPositive : " << isPositive << endl;
        dividend = abs(dividend);
        divisor = abs(divisor);
        cout << endl << " dividend : " << dividend << " divisor : " << divisor << endl;
        int quotient = 0;
        while (dividend >= divisor) {
            quotient++;
            dividend = dividend - divisor;
        } 

        return isPositive ? quotient : -quotient;
    }
};
int main()
{
    Solution s;
    int n = -1;
    int divisor = 1;
    int ans = s.divide(n , divisor);
    cout << endl << " ans : " << ans << endl;
    return 0;
}