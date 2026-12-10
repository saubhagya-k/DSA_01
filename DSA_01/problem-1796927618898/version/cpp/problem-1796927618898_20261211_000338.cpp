// Last updated: 11/12/2026, 00:03:38
1class Solution {
2public:
3    int maxCount(vector<int>& banned, int n, int maxSum) {
4
5        int sum = 0;
6
7       int count = 0;
8
9       for(int i=1;i<=n;i++){
10        auto it = find(banned.begin(),banned.end(),i);
11
12        if(it == banned.end()){
13
14            sum+=i;
15
16            if(sum<=maxSum){
17
18                
19
20                count++;
21
22
23
24            }
25
26        }
27       }
28
29       return count;
30        
31    }
32};