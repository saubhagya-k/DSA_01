// Last updated: 31/12/2026, 14:51:26
1class Solution {
2public:
3    vector<int> maxSubsequence(vector<int>& nums, int k) {
4
5        int n = nums.size();
6
7        vector<int>ans = nums;
8
9        sort(ans.begin(),ans.end());
10
11        int cutoff = ans[n - k];
12
13          int cutoffCount = 0;
14
15           for (int i = n - k; i < n; i++) {
16            if (ans[i] == cutoff) {
17                cutoffCount++;
18            }
19        }
20
21
22
23
24        vector<int> result;
25
26        for (int num : nums) {
27            if (num > cutoff) {
28                result.push_back(num);
29            } else if (num == cutoff && cutoffCount > 0) {
30                result.push_back(num);
31                cutoffCount--;
32            }
33        }
34
35        return result;
36
37
38        
39    }
40};