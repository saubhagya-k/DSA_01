// Last updated: 12/12/2026, 14:53:32
1class Solution {
2public:
3    long long maxProduct(vector<int>& nums) {
4
5        int n = nums.size();
6
7        int first_large = INT_MIN;
8        int second_large = INT_MIN;
9
10        for(int i=0;i<n;i++){
11
12            if(abs(nums[i])>first_large){
13              second_large = first_large;
14              first_large = abs(nums[i]);
15            }
16
17            else if(abs(nums[i])>second_large){
18                second_large = abs(nums[i]);
19            }
20
21        }
22
23        return 1LL*first_large * second_large * 1e5;
24        
25    }
26};