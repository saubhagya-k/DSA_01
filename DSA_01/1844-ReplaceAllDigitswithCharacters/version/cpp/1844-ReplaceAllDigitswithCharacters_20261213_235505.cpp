// Last updated: 13/12/2026, 23:55:05
1class Solution {
2public:
3    string replaceDigits(string s) {
4        int n = s.size();
5        for (int i = 1; i < n; i += 2) {
6            s[i] = s[i - 1] + (s[i] - '0');
7        }
8        return s;
9    }
10};