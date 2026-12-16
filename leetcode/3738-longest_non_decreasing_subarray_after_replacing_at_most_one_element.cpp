// https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n, 1), suf(n, 1);

        for (int i = 1; i < n; i++) {
            if (nums[i - 1] <= nums[i]) pre[i] = pre[i - 1] + 1;
        }
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) suf[i] = suf[i + 1] + 1;
        }

        int best = 1;
        for (int i = 0; i < n; i++) {
            int left = i > 0 ? pre[i - 1] : 0;
            int right = i + 1 < n ? suf[i + 1] : 0;
            best = max({best, left + 1, right + 1});
            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                best = max(best, left + 1 + right);
            }
        }

        return best;
    }
};
