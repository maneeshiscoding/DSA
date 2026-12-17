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
    bool isPossible(int n) {
        int num = n;
        while (num > 0) {
            int digit = num % 10;
            if (digit == 0) return false;
            if (n % digit != 0) return false;
            num /= 10;
        }
        return true;

    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> output;

        for(int i = left; i <= right; i++) {
            if (isPossible(i)) {
                output.push_back(i);
            }
        }

        return output;
    }
};

int main()
{
    std::cout<<"Hello World";

    return 0;
}