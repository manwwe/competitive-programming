// https://leetcode.com/problems/valid-arrangement-of-pairs/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> balance;
        adj.reserve(pairs.size() * 2);
        balance.reserve(pairs.size() * 2);

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            balance[p[0]]++;
            balance[p[1]]--;
        }

        int start = pairs[0][0];
        for (auto& [node, b] : balance) {
            if (b == 1) {
                start = node;
                break;
            }
        }

        vector<int> path, st = {start};
        while (!st.empty()) {
            auto& out = adj[st.back()];
            if (out.empty()) {
                path.push_back(st.back());
                st.pop_back();
            } else {
                int next = out.back();
                out.pop_back();
                st.push_back(next);
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> res;
        res.reserve(pairs.size());
        for (size_t i = 0; i + 1 < path.size(); i++) res.push_back({path[i], path[i + 1]});

        return res;
    }
};
