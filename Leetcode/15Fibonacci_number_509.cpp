#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
    int fib(int n) {
        if(n == 0) return 0;
        if(n == 1) return 1;

        return fib(n-1) + fib(n-2);
    }
};

//This is my solution which i think of but this is not a goos appraoch because for the fib(30) the recursive call be around 2,692,537 calls and this is known as overlapping subproblems becasue we find the same thing multiple time so for the optimal solution we will use dynamic programming 

// class Solution {
// public:
//     int fib(int n) {
//         if(n==0) return 0;
//         vector<int>dp(n+1);
//         dp[0] =0, dp[1] = 1;
//         for(int i = 2 ; i<=n; i++){
//             dp[i] = dp[i-1]+dp[i-2];
//         }
//         return dp[n];
//     }
// };

//https://leetcode.com/problems/fibonacci-number/