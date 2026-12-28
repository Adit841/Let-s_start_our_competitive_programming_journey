#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>> bucket(nums.size() + 1);
        unordered_map<int,int> freq;
        for(int num : nums ){
            freq[num]++;
        }


        for(auto& entry : freq){
            bucket[entry.second].push_back(entry.first);
        }

        vector<int> result;

        for(int i = nums.size(); i >= 0; i--){
            for(int num : bucket[i]){
            result.push_back(num);
            if(result.size() == k){
                return result;
            }
            }
        }
        return result;
    }
};

// https://leetcode.com/problems/top-k-frequent-elements/