/*
Problem: Remove Duplicates from Sorted Array
Platform: LeetCode
Problem Number: 26
Pattern: Two Pointers
Difficulty: Easy

Approach: Two Pointers (Slow and Fast Pointer)
Time Complexity: O(n)
Space Complexity: O(1)
*/

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();

        if (n == 0) {
            return 0;
        }

        int j = 0;

        for (int i = 1; i < n; i++) {
            if (nums[i] != nums[j]) {
                j++;
                nums[j] = nums[i];
            }
        }

        return j + 1;
    }
};
