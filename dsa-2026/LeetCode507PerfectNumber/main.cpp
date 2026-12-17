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
    int sumOfAllFactor(int num) {
        if (num == 0) return 0;
        int ans  = 1;

        for (int i = 2; i * i < num; i++) {
            if (num % i == 0) {
                int firstFactor = i;
                int secondFactor = num / firstFactor;
                ans += (firstFactor + secondFactor);
            }
            
        }
        return ans;
    }
    bool checkPerfectNumber(int num) {
        
        /*find the sum of all factors */
        if (num == 0 || num == 1) return false;
        return num == sumOfAllFactor(num);
    }
};
int main()
{
    std::cout<<"Hello World";

    return 0;
}