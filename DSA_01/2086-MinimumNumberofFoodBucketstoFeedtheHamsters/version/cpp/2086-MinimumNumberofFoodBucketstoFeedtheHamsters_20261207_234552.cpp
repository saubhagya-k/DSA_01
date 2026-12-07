// Last updated: 07/12/2026, 23:45:52
1class Solution {
2public:
3    int minimumBuckets(string hamsters) {
4        int n = hamsters.size();
5        int ans = 0;
6        for (int i = 0; i < n; ++i) {
7            if (hamsters[i] == 'H') {
8                if (i + 1 < n && hamsters[i + 1] == '.') {
9                    ++ans;
10                    // Skip the next two positions.
11                    i += 2;
12                } else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
13                    ++ans;
14                } else {
15                    return -1;
16                }
17            }
18        }
19        return ans;
20    }
21};