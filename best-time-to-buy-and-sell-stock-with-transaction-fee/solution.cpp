// Problem: Best Time to Buy and Sell Stock with Transaction Fee (https://leetcode.com/submissions/detail/2207751982/)
// Runtime: 1 ms | Memory: 63.3 MB

class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) 
    {
        int hold = -prices[0]; 
        int cash = 0;          

        for (int i = 1; i < static_cast<int>(prices.size()); ++i) 
        {
            int prevHold = hold;
            hold = max(hold, cash - prices[i]);
            cash = max(cash, prevHold + prices[i] - fee);
        }

        return cash;
    }
};