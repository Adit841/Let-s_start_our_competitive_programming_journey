#include<bits/stdc++.h>
using namespace std;

class Solutions{
    public:
        bool isPowerOfThree(int n){
            if(n == 1) return true;
            if(n <= 0) return false;
            if(n % 3 != 0) return false;
            return isPowerOfThree(n / 3);
        }
};
//https://leetcode.com/problems/power-of-three/