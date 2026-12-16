#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxProfit(vector<int>& prices) {
         int minValue = prices[0];
         int maxProfit = 0;
         
        for(int i = 0; i < prices.size(); i++){
             if(minValue > prices[i]){
                minValue = prices[i];
            }
            
            int currentProfit = prices[i] - minValue;
            maxProfit = max(maxProfit, currentProfit);
        }
        return maxProfit;
    }
};

//https://leetcode.com/problems/best-time-to-buy-and-sell-stock/