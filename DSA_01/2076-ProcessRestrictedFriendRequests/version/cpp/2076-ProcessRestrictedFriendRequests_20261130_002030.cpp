// Last updated: 30/11/2026, 00:20:30
1// Union-find template
2class UnionFind {
3public:
4    vector<int> parent;
5    vector<int> size;
6    int n;
7    // Current number of connected components
8    int setCount;
9
10public:
11    UnionFind(int _n) : n(_n), setCount(_n), parent(_n), size(_n, 1) {
12        iota(parent.begin(), parent.end(), 0);
13    }
14
15    int findset(int x) {
16        return parent[x] == x ? x : parent[x] = findset(parent[x]);
17    }
18
19    bool unite(int x, int y) {
20        x = findset(x);
21        y = findset(y);
22        if (x == y) {
23            return false;
24        }
25        if (size[x] < size[y]) {
26            swap(x, y);
27        }
28        parent[y] = x;
29        size[x] += size[y];
30        --setCount;
31        return true;
32    }
33
34    bool connected(int x, int y) {
35        x = findset(x);
36        y = findset(y);
37        return x == y;
38    }
39};
40
41class Solution {
42public:
43    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
44                                vector<vector<int>>& requests) {
45        UnionFind uf(n);
46        vector<bool> ans;
47        for (const auto& req : requests) {
48            int x = uf.findset(req[0]), y = uf.findset(req[1]);
49            if (x != y) {
50                bool check = true;
51                for (const auto& res : restrictions) {
52                    int u = uf.findset(res[0]), v = uf.findset(res[1]);
53                    if ((x == u && y == v) || (x == v && y == u)) {
54                        check = false;
55                        break;
56                    }
57                }
58                if (check) {
59                    ans.push_back(true);
60                    uf.unite(x, y);
61                } else {
62                    ans.push_back(false);
63                }
64            } else {
65                ans.push_back(true);
66            }
67        }
68        return ans;
69    }
70};