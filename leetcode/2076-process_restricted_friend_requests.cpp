// https://leetcode.com/problems/process-restricted-friend-requests/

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
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        vector<bool> res;

        for (auto& req : requests) {
            int a = find(req[0]), b = find(req[1]);
            bool ok = true;

            if (a != b) {
                for (auto& r : restrictions) {
                    int x = find(r[0]), y = find(r[1]);
                    if ((x == a && y == b) || (x == b && y == a)) {
                        ok = false;
                        break;
                    }
                }
                if (ok) parent[a] = b;
            }

            res.push_back(ok);
        }

        return res;
    }
};
