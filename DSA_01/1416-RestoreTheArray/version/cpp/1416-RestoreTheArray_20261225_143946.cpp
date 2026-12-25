// Last updated: 25/12/2026, 14:39:46
1class Solution {
2public:
3
4int n;
5
6int dp[100001];
7
8const int MOD = 1e9+7;
9
10int solve(int start,string &s,int &k ){
11
12    if(start >= n){
13        return 1;
14    }
15
16    if(dp[start] != -1){
17
18        return dp[start] ;
19
20    }
21
22    if(s[start] == '0'){
23        return 0;
24    }
25
26    long ans = 0;
27    long long num =0;
28
29    for(int end=start;end<n;end++){
30
31        num = (num*10) + (s[end] - '0');
32
33        if(num>k){
34            break;
35        }
36
37        ans = (ans%MOD + solve(end+1,s,k)%MOD)%MOD;
38
39    }
40
41    return dp[start] = ans;
42
43
44}
45
46    int numberOfArrays(string s, int k) {
47
48         n = s.length();
49
50         memset(dp,-1,sizeof(dp));
51
52         return solve(0,s,k);
53        
54    }
55};