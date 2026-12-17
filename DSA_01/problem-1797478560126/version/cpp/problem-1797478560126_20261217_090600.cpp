// Last updated: 17/12/2026, 09:06:00
1class Solution {
2public:
3    vector<int> runningSum(vector<int>& nums) {
4
5        int n = nums.size();
6
7        vector<int>final;
8        int sum = 0;
9
10        for(int i=0;i<n;i++){
11
12            sum = sum+nums[i];
13
14            final.push_back(sum);
15
16
17        }
18
19        return final;
20        
21    }
22};