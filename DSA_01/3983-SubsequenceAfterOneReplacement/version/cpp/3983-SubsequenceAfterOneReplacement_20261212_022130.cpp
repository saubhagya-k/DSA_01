// Last updated: 12/12/2026, 02:21:30
1class Solution {
2public:
3    bool canMakeSubsequence(string s, string t) {
4        int n = s.size(), m = t.size();
5        if (n > m) {
6            return false;
7        }
8
9        int a = -1;
10        int b = -1;
11
12        for (char ch : s) {
13            while (b + 1 < m && t[b + 1] != ch) {
14                b++;
15            }
16            b = min(a + 1, b + 1);
17
18            while (a + 1 < m && t[a + 1] != ch) {
19                a++;
20            }
21            a++;
22
23            if (b >= m) {
24                return false;
25            }
26        }
27
28        return true;
29    }
30};