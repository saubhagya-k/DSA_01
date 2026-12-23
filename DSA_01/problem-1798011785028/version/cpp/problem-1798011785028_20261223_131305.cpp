// Last updated: 23/12/2026, 13:13:05
1class Solution {
2public:
3    int deleteAndEarn(vector<int>& nums) {
4
5        if(nums.empty()) return 0;
6
7        int maxVal = 0;
8
9        for(int num : nums){
10            maxVal = max(maxVal,num);
11        }
12
13        vector<int>points(maxVal+1,0);
14            for(int num : nums){
15                points[num] += num;
16            }
17        
18
19        int prev2 = 0;
20        int prev1 = points[1];
21
22        for(int i=2;i<=maxVal;++i){
23            int current = max(prev1,prev2+points[i]);
24            prev2 = prev1;
25            prev1 = current;
26        }
27
28
29        return prev1;
30        
31    }
32};