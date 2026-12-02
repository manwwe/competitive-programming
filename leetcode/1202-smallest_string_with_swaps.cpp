// https://leetcode.com/problems/smallest-string-with-swaps/

#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> parent;

    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        for (auto& p : pairs) parent[find(p[0])] = find(p[1]);

        vector<vector<int>> groups(n);
        for (int i = 0; i < n; i++) groups[find(i)].push_back(i);

        for (auto& g : groups) {
            string chars;
            for (int i : g) chars += s[i];
            sort(chars.begin(), chars.end());
            for (size_t k = 0; k < g.size(); k++) s[g[k]] = chars[k];
        }

        return s;
    }
};
