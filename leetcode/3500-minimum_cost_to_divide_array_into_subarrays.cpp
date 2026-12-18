// https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> sumNums(n + 1, 0), sumCost(n + 1, 0);
        for (int i = 0; i < n; i++) {
            sumNums[i + 1] = sumNums[i] + nums[i];
            sumCost[i + 1] = sumCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        for (int r = 1; r <= n; r++) {
            for (int l = 0; l < r; l++) {
                long long segment = sumNums[r] * (sumCost[r] - sumCost[l]);
                long long order = k * (sumCost[n] - sumCost[l]);
                dp[r] = min(dp[r], dp[l] + segment + order);
            }
        }

        return dp[n];
    }
};
