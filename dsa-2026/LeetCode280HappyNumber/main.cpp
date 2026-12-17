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
    int calculateNewNumber(int n) {
        int ans = 0;

        while (n > 0) {
            int digit = n % 10;
            ans += digit * digit;
            n /= 10;
        }
        return ans;
    }
    bool isHappy(int n) {
        if (n == 1) return true;
        if (n == 7) return true;
        if (n <= 9) return false;

        int ans = calculateNewNumber(n);
        return isHappy(ans);
    }
};
int main()
{
    std::cout<<"Hello World";

    return 0;
}