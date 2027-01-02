#include<bits/stdc++.h>
using namespace std;

class Solution{
    public: 
        vector<int> sortedSquares(vector<int>& nums){
            int n = nums.size();
            vector<int> arr(n);
            int k = n - 1;
            int left = 0;
            int right = n - 1;
            while(left <= right){
                int leftSquare = nums[left] * nums[left];
                int rightSquare = nums[right] * nums[right];
                if(leftSquare > rightSquare){
                    arr[k] = leftSquare;
                    k--;
                    left++;
                }else{
                    arr[k] = rightSquare;
                    right--;
                    k--;
                }
            }
            return arr;
        } 
};