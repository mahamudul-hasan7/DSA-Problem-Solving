// Problem: Maximum Subarray
// Platform: LeetCode
// Difficulty: Medium
// Topic: Array, Dynamic Programming
// Approach: Kadane's algorithm
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curSum = nums[0];
        int maxSum = nums[0];

        for (int i = 1; i < (int)nums.size(); i++) {
            curSum = max(nums[i], curSum + nums[i]);
            maxSum = max(maxSum, curSum);
        }

        return maxSum;
    }
};
