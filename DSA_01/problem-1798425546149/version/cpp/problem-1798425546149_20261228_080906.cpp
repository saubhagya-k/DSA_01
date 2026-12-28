// Last updated: 28/12/2026, 08:09:06
1class Solution {
2public:
3    int singleNumber(vector<int>& nums) {
4
5        int ans = 0;
6
7        for(int num:nums){
8
9            ans^=num;
10
11        }
12
13        return ans;
14        
15    }
16};