/*
Problem: Trapping Rain Water
Platform: LeetCode
Problem Number: 42
Pattern: Two Pointers
Difficulty: Hard

Approach: Two Pointers (Opposite Direction)
Time Complexity: O(n)
Space Complexity: O(1)
*/

class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int l = 0, r = n - 1;
        int water = 0;
        int lmax = 0, rmax = 0;

        while (l < r) {
            lmax = max(lmax, height[l]);
            rmax = max(rmax, height[r]);

            if (lmax < rmax) {
                water += lmax - height[l];
                l++;
            }
            else {
                water += rmax - height[r];
                r--;
            }
        }

        return water;
    }
};
