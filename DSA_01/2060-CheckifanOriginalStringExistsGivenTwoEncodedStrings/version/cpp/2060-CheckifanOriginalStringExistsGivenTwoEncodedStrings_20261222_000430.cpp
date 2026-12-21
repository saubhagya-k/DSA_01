// Last updated: 22/12/2026, 00:04:30
1class Solution {
2private:
3    int f[41][41][2][1000];
4
5public:
6    bool possiblyEquals(string s1, string s2) {
7        memset(f, -1, sizeof(f));
8        int m = s1.size(), n = s2.size();
9
10        function<bool(int, int, int, int)> dfs = [&](int i, int j, int which,
11                                                     int rest) -> bool {
12            if (f[i][j][which][rest] != -1) {
13                return f[i][j][which][rest];
14            }
15
16            if (which == 0) {
17                if (j == n) {
18                    return f[i][j][which][rest] = (i == m && !rest);
19                } else if (isalpha(s2[j])) {
20                    if (!rest && i != m && isalpha(s1[i])) {
21                        return f[i][j][which][rest] =
22                                   (s1[i] == s2[j] ? dfs(i + 1, j + 1, 0, 0)
23                                                   : false);
24                    } else {
25                        return f[i][j][which][rest] =
26                                   (rest >= 1 ? dfs(i, j + 1, 0, rest - 1)
27                                              : dfs(i, j + 1, 1, 1));
28                    }
29                } else {
30                    int x = 0, k = j;
31                    while (k < n && isdigit(s2[k])) {
32                        x = x * 10 + (s2[k] - '0');
33                        if ((rest >= x && dfs(i, k + 1, 0, rest - x)) ||
34                            (rest < x && dfs(i, k + 1, 1, x - rest))) {
35                            return f[i][j][which][rest] = true;
36                        }
37                        ++k;
38                    }
39                    return f[i][j][which][rest] = false;
40                }
41            } else {
42                if (i == m) {
43                    return f[i][j][which][rest] = (j == n && !rest);
44                } else if (isalpha(s1[i])) {
45                    if (!rest && j != n && isalpha(s2[j])) {
46                        return f[i][j][which][rest] =
47                                   (s1[i] == s2[j] ? dfs(i + 1, j + 1, 0, 0)
48                                                   : false);
49                    } else {
50                        return f[i][j][which][rest] =
51                                   (rest >= 1 ? dfs(i + 1, j, 1, rest - 1)
52                                              : dfs(i + 1, j, 0, 1));
53                    }
54                } else {
55                    int x = 0, k = i;
56                    while (k < m && isdigit(s1[k])) {
57                        x = x * 10 + (s1[k] - '0');
58                        if ((rest >= x && dfs(k + 1, j, 1, rest - x)) ||
59                            (rest < x && dfs(k + 1, j, 0, x - rest))) {
60                            return f[i][j][which][rest] = true;
61                        }
62                        ++k;
63                    }
64                    return f[i][j][which][rest] = false;
65                }
66            }
67        };
68
69        return dfs(0, 0, 0, 0);
70    }
71};