// Last updated: 19/12/2026, 03:44:08
1class Solution {
2public:
3    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
4        int n = (int)nums.size();
5        vector<long long> s(n + 1, 0), c(n + 1, 0);
6        for (int i = 0; i < n; ++i) {
7            s[i + 1] = s[i] + nums[i];
8            c[i + 1] = c[i] + cost[i];
9        }
10
11        vector<long long> f(n + 1, LLONG_MAX);
12        f[0] = 0;
13        for (int i = 1; i <= n; ++i) {
14            for (int j = 0; j < i; ++j) {
15                long long val =
16                    f[j] + s[i] * (c[i] - c[j]) + 1LL * k * (c[n] - c[j]);
17                f[i] = min(f[i], val);
18            }
19        }
20        return f[n];
21    }
22};