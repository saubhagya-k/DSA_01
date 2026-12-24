// Last updated: 24/12/2026, 13:58:25
1class Solution {
2public:
3
4int n,m;
5
6int dp[301][301];
7
8int solve(int i, int j,vector<vector<int>>& matrix){
9
10    if(i>=n || j>=m){
11        return 0;
12    }
13
14    if(dp[i][j] != -1){
15        return dp[i][j];
16    }
17
18    if(matrix[i][j]== 0){
19        return 0;
20    }
21
22    int right = solve(i,j+1,matrix);
23    int below= solve(i+1,j,matrix);
24    int digonal = solve(i+1,j+1,matrix);
25
26
27    return dp[i][j]= 1+min({right,below,digonal});
28
29
30
31}
32    int countSquares(vector<vector<int>>& matrix) {
33
34         n = matrix.size();
35
36         m = matrix[0].size();
37
38        memset(dp,-1,sizeof(dp));
39
40         int result = 0;
41
42        for(int i=0;i<n;i++){
43            for(int j=0;j<m;j++){
44                if(matrix[i][j]==1){
45                result+=solve(i,j,matrix);
46                }
47            }
48        }
49
50        return result;
51        
52    }
53};