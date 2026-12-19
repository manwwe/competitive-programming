// https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        size_t pos = 0;
        for (const string& word : words) {
            if (s.compare(pos, word.size(), word) != 0) return false;
            pos += word.size();
            if (pos == s.size()) return true;
        }
        return false;
    }
};
