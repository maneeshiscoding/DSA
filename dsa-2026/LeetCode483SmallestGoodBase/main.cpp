#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int isGoodBase(long long num, long long base, long long digits) {
        long long summation = 0;
        
        for (int i = 0; i < digits; i++) {
            summation += pow(base, i);
        }
        
        if (summation == num) return 0;
        else if (summation < num) return 1;
        else return -1;    
    
    } 
    long isGoodBaseSecondVersion(long long num, long long base, int digit) {
        if (base > num) return 1;
        long long mul = 1;
        // "1000000000000000000"
        
        for (int i = 0; i < digit; i++) {
            /*
             num -= mul;

            if (num < 0) return 1;

            if (i == digit - 1) break;

            // Check whether the next multiplication is safe
            if (mul > num / base) return 1;

            mul *= base;
            
            
            */
            num -= mul;
            
            if (num < 0) break;

            if (i == digit - 1) break;

            if (mul > num / base) return 1;
            // if (i != digit - 1 && mul > ((num - 1)/ base)) return 1;
            // if (i != digit - 1 && mul > (LONG_MAX / base)) return 1;
            
            // if (num < 0) break;
            
            mul *= base;
            
        }
    int isGoodBaseAnotherVersion(long long num, long long base, long long digit){
        long long summation = 0;
        long long power = 1;
        cout << endl;
        for (int i = 0; i < digit; i++) {
            // cout << endl << " power : " << power << " summation : " << summation << endl;
            // cout << endl << " checking " << power << " > " << summation << " - " << num << " whis is " << summation - num << endl;
            if (power > num - summation) return -1; // sum is bigger than number
            
            summation += power;
            // cout << " checking " << i << " < " << " digit - 1 " << " which is " << digit - 1 << endl; 
            if (i < digit - 1) {
                // cout << " checking " << power << " > " << " num / base whic is " << num / base << endl; 
                if (power > num / base) return -1; // power is bigger than number 
            }
            power *= base;
        }
        
        if (summation == num) return 0;
        else if (summation < num) return 1; // increase the number 
        else return -1;  // reduce the number
        
    }
    bool goodBase(long long num, long long base) {
        // long num = std::stol(n);
        /*
        ** 48 answer lies in second part EVEN 
            s = 2, e = 47 
            mid = 2 + (47-2) / 2
            mid = 24
            48 % 24 = 0 EVEN AND rem = 0 move right side 
            
            s = 25, e = 47
            mid = 25 + (47-25) / 2
            mid = 36
            48 % 36 = 12
            
            s = 37 , e = 47 
            mid = 37 + (47-37) / 2
            mid = 42
            48 % 42 = 6
            
            s = 43, e = 47
            mid = 43 + (47 - 43) / 2
            mid = 45
            48 % 45 = 3
            
            s = 46, e = 47
            mid = 46 + (47-46)/2
            mid = 46
            48 % 46 = 2
            
            s = 47, e = 47
            mid = 47
            48 % 47 = 1
        
        
        
        40 answer lies in left part EVEN 
        s = 2, e = 39
        mid = 2 + (39-2) / 2
        mid = 20
        40 % 20 = 0
        
        
        
        21 answer lies in left part
        
        s = 2, e = 20
        mid = 2 + (20 -2) / 2;
        mid = 11
        21 % 11 = 10
        
        s = 2, e = 10
        mid = 2 + (10 -2) / 2
        mid = 6
        21 % 6 = 3
        
        s = 2, e = 5
        mid = 2 + (5-2) / 2
        mid = 3
        21 % 3 = 0
        
        
        if perfectSquare then return n - 1;
        5-9   ->    4, 5, 2, 7, 8
        10-16 ->    9, 10, 11, 3, 13, 2, 15
        17-25 ->    16, 17, 18, 19, 4, 21, 22, 23, 24
        26-36 ->    25, 26, 27, 28, 29, 2, 31, 32, 33, 34, 35
        37-49 ->    36, 37, 38, 3, 40, 41, 6, 43, 44, 45, 46, 47, 48
        50-64 ->    49, 50, 51, 52, 53, 54, 55, 7, 57, 58,59, 60, 61, 2, 63
        65-81 ->    64, 65, 66, 67, 68, 69, 70, 71, 8, 73, 74, 75, 76, 77, 78, 79, 80
        82-100 ->.  81, 82, 83, 4, 85, 86, 87, 88, 89, 9, 91, 92, 93, 94, 95, 96, 97, 98, 99
        24 -> 2 + 23
        12 
        0 -> right side
        
        25 -> 2 + 24
        13
        left side <- 12
        
        26 -> 2 + 25
        13
        0 -> right side
        
        7 -> 2 + 6
        4
        3  go left side
        
        31 -> 2 + 30
        16
        15 go left side 
        
        32 -> 2 + 31
        16
        0 -> right side 
        
        33 -> 2 + 32 
        17 
        16 -> left side 
        
        
        */
        while (num > 0) {
            int digit = num % base;
            if (digit != 1) return false;
            num = num / base;
        }
        return true;
        
    }
    long long sum(long long base, long long digit) {
        long long sum = 0;
        int n = 10;
        for (long long i = 0; i <= n; i++) {
            sum += pow(n, i);
        }
        return sum;
    }
    
    long long binarySearchSolution(long long num) {
        for (int digits = 64; digits >= 2; digits--) {
            long long start = 2, end = num - 1;
            while (start <= end) {
                long long mid = start + (end - start) / 2;
                int goodBase = isGoodBaseSecondVersion(num, mid, digits);
                if (goodBase == 0) return mid;
                else if (goodBase < 0) start = mid + 1;
                else end = mid - 1;
            }
        }
        
        return num - 1;
    }
    string smallestGoodBase(string n) {
        /* 
        13%2 = 1.  1000000000000000000
                    500000000000000000
        6%2 = 0  
                 10 % 2 = 0
                 5 % 2 = 1
                 2 % 2 = 0
                 1 % 2 = 1
                 
                 10 % 3 = 1
                 3 % 3 = 0
                 1 % 3 = 1
                 
                 10 % 4 = 2
                 2 % 4 = 2
                 
                 10 % 5 = 1
                 2 % 5 = 2
                 
                 
                 
                3%2 = 1
                1%2 = 1
        
                13%4 = 1
                4%3  =  1
                1%0  =  1
                
                13 % 6 = 1
                2 % 6 = 2
                
                13 % 4 = 1
                3 
                
                12 % 6 = 0
                2 % 6 = 2
                
                12 % 3 = 0
                4
        */
        long long num = std::stoll(n);
        /*for (long long k = 2; k <=num; k++) {
            if (goodBase(num, k)) return std::to_string(k);
        }*/
        
        return std::to_string(binarySearchSolution(num));
        // return std::to_string(bruteForceSolution(num));
    }
    
    int bruteForceSolution(long long num) {
        for (long long base = 2; base <= num - 1; base++) {
            for (int digit = 64; digit >= 0; digit--) {
                if (isGoodBase(num, base, digit)) return base;
            }
        }
        return num - 1;
    }
};
int main () {
    Solution s;
    long i = 470988884881403701;
    // for (long i = 3; i < 20 ; i++) {
        string goodBase = s.smallestGoodBase(std::to_string(i));
        cout << endl << " Good base of " << i << " : "<< goodBase << endl;
    // }
    
    // int gb = s.isGoodBaseAnotherVersion(13, 3, 3);
    // cout << endl << " gb : "<<  gb << endl;
    return 0;
}