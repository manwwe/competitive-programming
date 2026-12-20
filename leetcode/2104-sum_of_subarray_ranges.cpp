// https://leetcode.com/problems/sum-of-subarray-ranges/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        return sumOfExtremes(nums, greater<int>()) - sumOfExtremes(nums, less<int>());
    }

private:
    template <class Compare>
    long long sumOfExtremes(const vector<int>& nums, Compare beats) {
        int n = nums.size();
        long long total = 0;
        vector<int> st;
        for (int r = 0; r <= n; r++) {
            while (!st.empty() && (r == n || beats(nums[r], nums[st.back()]))) {
                int mid = st.back();
                st.pop_back();
                int l = st.empty() ? -1 : st.back();
                total += (long long)nums[mid] * (mid - l) * (r - mid);
            }
            st.push_back(r);
        }
        return total;
    }
};
