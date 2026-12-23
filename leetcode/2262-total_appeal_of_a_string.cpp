// https://leetcode.com/problems/total-appeal-of-a-string/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> last(26, -1);
        long long total = 0;
        for (int i = 0; i < n; i++) {
            total += (long long)(i - last[s[i] - 'a']) * (n - i);
            last[s[i] - 'a'] = i;
        }
        return total;
    }
};
