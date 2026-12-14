// https://leetcode.com/problems/count-fertile-pyramids-in-a-land/

#include <bits/stdc++.h>
using namespace std;

class Solution {
    int countUpright(const vector<vector<int>>& grid) {
        int n = grid[0].size();
        int total = 0;
        vector<int> below(n, 0);

        for (int r = (int)grid.size() - 1; r >= 0; r--) {
            vector<int> height(n, 0);
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == 0) continue;
                height[c] = 1;
                if (c > 0 && c < n - 1) {
                    height[c] += min({below[c - 1], below[c], below[c + 1]});
                }
                total += height[c] - 1;
            }
            below = height;
        }

        return total;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        vector<vector<int>> flipped(grid.rbegin(), grid.rend());
        return countUpright(grid) + countUpright(flipped);
    }
};
