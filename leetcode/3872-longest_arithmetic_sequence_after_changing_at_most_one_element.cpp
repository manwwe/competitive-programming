// https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n, 1), suf(n, 1);

        for (int i = 1; i < n; i++) {
            pre[i] = 2;
            if (i >= 2 && nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) pre[i] = pre[i - 1] + 1;
        }
        for (int i = n - 2; i >= 0; i--) {
            suf[i] = 2;
            if (i + 2 < n && nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) suf[i] = suf[i + 1] + 1;
        }

        int best = 2;
        for (int i = 0; i < n; i++) {
            if (i > 0) best = max(best, pre[i - 1] + 1);
            if (i + 1 < n) best = max(best, suf[i + 1] + 1);
            if (i == 0 || i + 1 == n) continue;

            int gap = nums[i + 1] - nums[i - 1];
            if (gap % 2 != 0) continue;
            int d = gap / 2;

            int left = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? pre[i - 1] : 1;
            int right = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? suf[i + 1] : 1;
            best = max(best, left + 1 + right);
        }

        return best;
    }
};
