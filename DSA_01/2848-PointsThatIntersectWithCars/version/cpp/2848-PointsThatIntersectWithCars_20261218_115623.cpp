// Last updated: 18/12/2026, 11:56:23
1class Solution {
2public:
3    int numberOfPoints(vector<vector<int>>& nums) {
4
5        int n = nums.size();
6
7        sort(nums.begin(),nums.end());
8
9        int total = 0;
10
11        int start = nums[0][0];
12        int end  = nums[0][1];
13
14        for(int i=1;i<n;i++){
15            if(nums[i][0]<=end){
16
17               end = max(end,nums[i][1]);
18
19            }
20            else{
21                total+=(end-start+1);
22                start = nums[i][0];
23                end = nums[i][1];
24            }
25        }
26
27        total+=(end-start+1);
28
29        return total;
30        
31    }
32};