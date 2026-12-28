// Last updated: 28/12/2026, 06:33:17
1class Solution {
2public:
3    int xorOperation(int n, int start) {
4
5        int ans = 0;
6
7        for(int i=0;i<n;i++){
8
9            ans^=start+2*i;
10
11        }
12
13        return ans;
14
15
16        
17    }
18};