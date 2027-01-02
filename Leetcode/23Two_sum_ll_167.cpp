#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
        vector<int> twoSum(vector<int>& numbers, int target) {
            int n = numbers.size();
            int left = 0;
            int right = n - 1;
            while(left < right){
                int sums = numbers[left] + numbers[right];
                if(sums == target){
                    return {left+1, right+1};
                }else if(sums > target){
                    right--;
                }else if(sums < target){
                    left++;
                }
            }
            return {};
        }
};
