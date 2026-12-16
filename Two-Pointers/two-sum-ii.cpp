/*
Problem: Two Sum II - Input Array Is Sorted
Platform: LeetCode
Problem Number: 167
Pattern: Two Pointers
Difficulty: Medium

Approach: Two Pointers (Opposite Direction)
Time Complexity: O(n)
Space Complexity: O(1) auxiliary space
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while (left < right) {
            int sum = numbers[left] + numbers[right];

            if (sum == target) {
                return {left + 1, right + 1};
            }
            else if (sum < target) {
                left++;
            }
            else {
                right--;
            }
        }

        return {};
    }
};
