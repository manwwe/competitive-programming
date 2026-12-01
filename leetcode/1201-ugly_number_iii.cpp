// https://leetcode.com/problems/ugly-number-iii/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm<long long>(a, b);
        long long ac = lcm<long long>(a, c);
        long long bc = lcm<long long>(b, c);
        long long abc = lcm<long long>(ab, c);

        long long lo = 1, hi = 2000000000;
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            long long cnt = mid / a + mid / b + mid / c - mid / ab - mid / ac - mid / bc + mid / abc;

            if (cnt >= n)
                hi = mid;
            else
                lo = mid + 1;
        }

        return lo;
    }
};
