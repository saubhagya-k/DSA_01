// Last updated: 31/12/2026, 18:30:40
1class Solution {
2public:
3    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
4        
5         int n = vals.size();
6        vector<vector<int>>adj(n);
7
8
9        
10       
11        for(const auto&edge:edges){
12            int u = edge[0];
13            int v = edge[1];
14            
15
16            if(vals[v]>0) adj[u].push_back(vals[v]);
17            if(vals[u]>0) adj[v].push_back(vals[u]);
18        }
19
20        int maxSum = INT_MIN;
21
22        for(int i=0;i<n;i++){
23            sort(adj[i].begin(),adj[i].end(),greater<int>());
24
25            int current_sum = vals[i];
26
27            int limit = min(k,(int)adj[i].size());
28
29            for (int j = 0; j < limit; ++j) {
30                current_sum += adj[i][j];
31            }
32
33            maxSum = max(maxSum,current_sum);
34        }
35
36        return maxSum;
37        
38    }
39};