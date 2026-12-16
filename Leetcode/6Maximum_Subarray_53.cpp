#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int result  = nums[0];
        int total = 0;
        
        for(int i = 0 ; i < nums.size(); i++){
            total = max(nums[i], total + nums[i]);
            result = max(result, total);
        }
        return result;
    }
};

// https://leetcode.com/problems/maximum-subarray/