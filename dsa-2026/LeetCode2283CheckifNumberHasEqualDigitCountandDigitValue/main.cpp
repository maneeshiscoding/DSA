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
    bool digitCount(string num) {
        int size = num.length();
        
        vector<int> integers(size);
        for (int i = 0; i < num.length(); i++) {
            integers[i] = num[i] - '0';
            // int index = num[i] - '0';
            // cout << endl << " index : " << index << endl;
            // frequency[num[i] - '0']++;
        }
        
        // printArr(integers);

    
        vector<int> frequency(10, 0);

        for (int i = 0; i < integers.size(); i++) {
            frequency[integers[i]]++;
        }
            
        // cout << endl << " size of fre array. : " << frequency.size() << endl;
        // printArr(frequency);
        for (int i = 0; i < integers.size(); i++) {
            if (frequency[i] != integers[i]) return false;
        }

        return true;
    }
};



int main()
{
    Solution s;
    string str = "9";
    
    bool ans = s.digitCount(str);
    
    if (ans) cout << " Yes " << endl;
    else cout << " No " << endl;

    return 0;
}