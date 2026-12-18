/*
Problem: Max Consecutive Ones
Platform: LeetCode
Problem Number: 485
Pattern: Array Traversal / Counting
Related Concept: Sliding Window
Difficulty: Easy

Approach: Count Consecutive Ones
Time Complexity: O(n)
Space Complexity: O(1)
*/

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        int maxcnt = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) {
                cnt++;
            }
            else {
                maxcnt = max(maxcnt, cnt);
                cnt = 0;
            }
        }

        return max(maxcnt, cnt);
    }
};
