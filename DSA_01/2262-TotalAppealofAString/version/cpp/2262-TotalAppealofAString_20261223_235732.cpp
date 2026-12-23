// Last updated: 23/12/2026, 23:57:32
1class Solution {
2public:
3    long long appealSum(string s) {
4        vector<int> last(26, -1);
5        int n = s.size();
6        long long ans = 0;
7        for (int i = 0; i < n; i++) {
8            int c = s[i] - 'a';
9            ans += 1LL * (i - last[c]) * (n - i);
10            last[c] = i;
11        }
12        return ans;
13    }
14};