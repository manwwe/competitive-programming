// https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char c : s) freq[c - 'a']++;
        sort(freq.begin(), freq.end(), greater<int>());
        return accumulate(freq.begin() + min(k, 26), freq.end(), 0);
    }
};
