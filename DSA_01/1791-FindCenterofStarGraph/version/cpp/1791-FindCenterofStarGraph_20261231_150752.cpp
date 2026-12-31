// Last updated: 31/12/2026, 15:07:52
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4
5        int a = edges[0][0];
6        int b = edges[0][1];
7        int c = edges[1][0];
8        int d = edges[1][1];
9
10        if(a==c || a==d){
11            return a;
12        }
13        else{
14            return b;
15        }
16
17
18        
19    }
20};