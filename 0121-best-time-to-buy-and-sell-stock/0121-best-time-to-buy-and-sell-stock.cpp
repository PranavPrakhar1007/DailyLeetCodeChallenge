class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price=INT_MAX;
        int max_profit = 0;
        for(int num:prices)
        {
            if(num<min_price) min_price = num;
            int profit = num-min_price;
            max_profit = max(max_profit,profit);
        }
        return max_profit;
    }
};