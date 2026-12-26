// https://leetcode.com/problems/toggle-light-bulbs/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> on;
        for (int b : bulbs) on.flip(b);
        vector<int> result;
        for (int b = 1; b <= 100; b++) {
            if (on[b]) result.push_back(b);
        }
        return result;
    }
};
