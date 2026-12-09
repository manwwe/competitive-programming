// https://leetcode.com/problems/match-substring-after-replacement/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canBe[128][128] = {};
        for (auto& m : mappings) canBe[(int)m[0]][(int)m[1]] = true;

        int n = s.size(), k = sub.size();
        for (int i = 0; i + k <= n; i++) {
            int j = 0;
            while (j < k && (sub[j] == s[i + j] || canBe[(int)sub[j]][(int)s[i + j]])) j++;
            if (j == k) return true;
        }

        return false;
    }
};
