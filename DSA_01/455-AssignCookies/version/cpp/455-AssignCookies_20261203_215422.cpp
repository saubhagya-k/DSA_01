// Last updated: 03/12/2026, 21:54:22
1class Solution {
2public:
3    int findContentChildren(vector<int>& g, vector<int>& s) {
4
5        sort(g.begin(),g.end());
6
7        sort(s.begin(),s.end());
8
9        int count = 0;
10
11        int n = g.size();
12        int m = s.size();
13
14        int i = 0;
15        int j = 0;
16
17        while(i<=n-1 && j<=m-1){
18
19            if(s[j]>=g[i]){
20
21                count++;
22
23                i++;
24                
25            }
26            j++;
27
28           
29           
30
31
32        }
33
34      
35
36       
37
38        return count;
39
40
41        
42    }
43};