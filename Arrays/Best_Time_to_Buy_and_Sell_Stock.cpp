// Problem: Best Time to Buy and Sell Stock
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int maxProfit(std::vector<int>& prices) {
        int minPrice = prices[0];
        int maxProfit = 0;
        for (size_t i = 1; i < prices.size(); ++i) {
            minPrice = std::min(minPrice, prices[i]);
            int currentProfit = prices[i] - minPrice;
            maxProfit = std::max(maxProfit, currentProfit);
        }
        return maxProfit;
    }
};