// Problem: Remove Element
// Platform: LeetCode
// Difficulty: Easy
// Topic: Array, Two Pointers
// Approach: Overwrite non-target elements in-place
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <vector>
using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            if (nums[i] != val) {
                nums[k] = nums[i];
                k++;
            }
        }
        return k;
    }
};
