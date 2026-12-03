// https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/

#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indeg) {
        int k = adj.size();
        vector<int> order;
        queue<int> q;
        for (int i = 0; i < k; i++)
            if (indeg[i] == 0) q.push(i);

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);
            for (int v : adj[u])
                if (--indeg[v] == 0) q.push(v);
        }

        if ((int)order.size() != k) return {};
        return order;
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++)
            if (group[i] == -1) group[i] = m++;

        vector<vector<int>> itemAdj(n), groupAdj(m);
        vector<int> itemIndeg(n, 0), groupIndeg(m, 0);

        for (int i = 0; i < n; i++) {
            for (int b : beforeItems[i]) {
                itemAdj[b].push_back(i);
                itemIndeg[i]++;
                if (group[b] != group[i]) {
                    groupAdj[group[b]].push_back(group[i]);
                    groupIndeg[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(itemAdj, itemIndeg);
        vector<int> groupOrder = topoSort(groupAdj, groupIndeg);
        if (itemOrder.empty() || groupOrder.empty()) return {};

        vector<vector<int>> buckets(m);
        for (int i : itemOrder) buckets[group[i]].push_back(i);

        vector<int> res;
        for (int g : groupOrder)
            for (int i : buckets[g]) res.push_back(i);

        return res;
    }
};
