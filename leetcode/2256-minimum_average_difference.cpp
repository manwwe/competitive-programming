// https://leetcode.com/problems/minimum-average-difference/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = accumulate(nums.begin(), nums.end(), 0LL), prefix = 0;
        long long best = LLONG_MAX;
        int res = 0;

        for (int i = 0; i < n; i++) {
            prefix += nums[i];
            long long left = prefix / (i + 1);
            long long right = i + 1 < n ? (total - prefix) / (n - i - 1) : 0;
            long long diff = llabs(left - right);

            if (diff < best) {
                best = diff;
                res = i;
            }
        }

        return res;
    }
};
