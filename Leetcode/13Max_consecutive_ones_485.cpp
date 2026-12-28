#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int ans = 0;
        for(int i : nums ){
            if(i == 1){
                count++;
                ans = max(ans,count);
            }else{
                count = 0;
            }

        }
        return ans;
    }
};


// https://leetcode.com/problems/max-consecutive-ones/description/