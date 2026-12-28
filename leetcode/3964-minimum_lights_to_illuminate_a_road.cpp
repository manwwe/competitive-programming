// https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> cover(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] == 0) continue;
            cover[max(0, i - lights[i])]++;
            cover[min(n - 1, i + lights[i]) + 1]--;
        }
        partial_sum(cover.begin(), cover.end(), cover.begin());
        int added = 0;
        for (int i = 0; i < n; i++) {
            if (cover[i] > 0) continue;
            added++;
            i += 2;
        }
        return added;
    }
};
