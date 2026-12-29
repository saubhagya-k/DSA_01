// Last updated: 29/12/2026, 17:30:23
1class Solution {
2public:
3    int memo[1 << 22];
4
5    int solve(int mask, int n, vector<int>& indegree, unordered_map<int, vector<int>>& adj, vector<int>& score) {
6        if (mask == (1 << n) - 1) 
7            return 0;
8
9        if (memo[mask] != -1) 
10            return memo[mask];
11
12        int pos = __builtin_popcount(mask) + 1;
13        int best = 0;
14
15        for (int i = 0; i < n; i++) {
16            if (mask & (1 << i)) //ith node is already visited
17                continue;
18
19            if (indegree[i] != 0) //Parents are pending to be visited
20                continue;
21
22            for (int child : adj[i]) 
23                indegree[child]--;
24
25            best = max(best, score[i] * pos + solve(mask | (1 << i), n, indegree, adj, score));
26
27            for (int child : adj[i]) 
28                indegree[child]++;
29        }
30
31        return memo[mask] = best;
32    }
33
34    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
35        unordered_map<int, vector<int>> adj;
36        vector<int> indegree(n, 0);
37
38        for (auto& edge : edges) {
39            int u = edge[0];
40            int v = edge[1];
41
42            adj[u].push_back(v);
43            indegree[v]++;
44        }
45
46        memset(memo, -1, sizeof(memo));
47
48        return solve(0, n, indegree, adj, score);
49    }
50};