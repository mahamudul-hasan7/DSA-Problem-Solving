// Problem: Best Time to Buy and Sell Stock
// Platform: LeetCode
// Difficulty: Easy
// Topic: Array, Greedy
// Approach: Keep track of minimum price so far and update max profit
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = prices[0];
        int profit = 0;

        for (int i = 1; i < (int)prices.size(); i++) {
            if (prices[i] < minPrice) {
                minPrice = prices[i];
            } else {
                profit = max(profit, prices[i] - minPrice);
            }
        }

        return profit;
    }
};
