// Last updated: 29/12/2026, 01:29:01
1class Solution {
2public:
3    int minLights(vector<int>& lights) {
4        const int n = static_cast<int>(lights.size());
5        vector<int> diff(n + 1, 0);
6
7        for (int i = 0; i < n; ++i) {
8            const int v = lights[i];
9            if (v > 0) {
10                ++diff[max(0, i - v)];
11                --diff[min(n, i + v + 1)];
12            }
13        }
14        ++diff[n];
15
16        int isLit = 0, len = 0;
17        int ans = 0;
18        for (int i = 0; i <= n; ++i) {
19            isLit += diff[i];
20
21            if (isLit > 0) {
22                ans += (len + 2) / 3;
23                len = 0;
24            } else {
25                ++len;
26            }
27        }
28
29        return ans;
30    }
31};