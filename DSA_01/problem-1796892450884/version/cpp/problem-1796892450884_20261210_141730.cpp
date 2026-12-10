// Last updated: 10/12/2026, 14:17:30
1class Solution {
2public:
3    vector<int> findDisappearedNumbers(vector<int>& nums) {
4        int n = nums.size();
5        vector<int> result;
6
7        // 1. Insert all elements of nums into an unordered_set in O(N) time
8        unordered_set<int> seen(nums.begin(), nums.end());
9
10        // 2. Check every number from 1 to n in O(1) time per lookup
11        for (int i = 1; i <= n; i++) {
12            if (seen.find(i) == seen.end()) {
13                result.push_back(i);
14            }
15        }
16
17        return result;
18    }
19};
20