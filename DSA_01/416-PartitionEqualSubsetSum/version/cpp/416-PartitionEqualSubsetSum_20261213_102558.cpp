// Last updated: 13/12/2026, 10:25:58
1class Solution {
2public:
3
4int t[200][20001];
5
6bool solve(int i,vector<int>& nums,int sum){
7    if(sum == 0){
8        return true;
9    }
10
11    if(i>=nums.size()){
12        return false;
13    }
14
15    if(t[i][sum] !=-1){
16        return t[i][sum];
17    }
18
19    bool take = false;
20
21    if(sum>=nums[i]){
22        
23
24        take = solve(i+1,nums,sum-nums[i]);
25    }
26
27    bool skip = solve(i+1,nums,sum);
28
29
30    return t[i][sum] = take||skip;
31}
32
33
34    bool canPartition(vector<int>& nums) {
35
36        int n = nums.size();
37
38        int S = accumulate(begin(nums),end(nums),0);
39
40        if(S%2!=0){
41            return false;
42        }
43
44        memset(t,-1,sizeof(t));
45
46        int sum = S/2;
47
48        return solve(0,nums,sum);
49        
50    }
51};