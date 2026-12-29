// https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n, 0);
        for (auto& e : edges) need[e[1]] |= 1 << e[0];
        int full = (1 << n) - 1;
        vector<int> best(full + 1, -1);
        best[0] = 0;
        for (int mask = 0; mask < full; mask++) {
            if (best[mask] < 0) continue;
            int position = __builtin_popcount(mask) + 1;
            for (int i = 0; i < n; i++) {
                if (mask >> i & 1 || (need[i] & mask) != need[i]) continue;
                int next = mask | 1 << i;
                best[next] = max(best[next], best[mask] + score[i] * position);
            }
        }
        return best[full];
    }
};
