// Last updated: 18/12/2026, 13:47:59
1class Solution {
2public:
3    int removeDuplicates(vector<int>& nums) {
4        set<int> s(nums.begin(), nums.end());
5        int i = 0;
6        for (int x : s) {
7            nums[i++] = x; 
8        }
9        return s.size();
10    }
11};
12