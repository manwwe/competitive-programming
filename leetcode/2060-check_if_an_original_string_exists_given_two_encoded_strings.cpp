// https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        seen.assign(a.size() + 1, vector<bitset<2 * OFFSET>>(b.size() + 1));
        return match(0, 0, 0);
    }

private:
    static constexpr int OFFSET = 1000;
    string a, b;
    vector<vector<bitset<2 * OFFSET>>> seen;

    bool match(int i, int j, int diff) {
        int n = a.size(), m = b.size();
        if (i == n && j == m) return diff == 0;
        if (seen[i][j][diff + OFFSET]) return false;
        seen[i][j][diff + OFFSET] = true;

        if (i < n && isdigit(a[i])) {
            int len = 0;
            for (int k = i; k < n && isdigit(a[k]); k++) {
                len = len * 10 + (a[k] - '0');
                if (match(k + 1, j, diff + len)) return true;
            }
            return false;
        }
        if (j < m && isdigit(b[j])) {
            int len = 0;
            for (int k = j; k < m && isdigit(b[k]); k++) {
                len = len * 10 + (b[k] - '0');
                if (match(i, k + 1, diff - len)) return true;
            }
            return false;
        }

        if (diff > 0) return j < m && match(i, j + 1, diff - 1);
        if (diff < 0) return i < n && match(i + 1, j, diff + 1);
        return i < n && j < m && a[i] == b[j] && match(i + 1, j + 1, 0);
    }
};
