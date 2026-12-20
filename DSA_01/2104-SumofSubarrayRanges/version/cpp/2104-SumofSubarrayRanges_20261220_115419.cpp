// Last updated: 20/12/2026, 11:54:19
1class Solution {
2public:
3    long long subArrayRanges(vector<int>& nums) {
4
5        int n = nums.size();
6
7        long long  sum = 0;
8
9        for(int i=0;i<n;i++){
10            int largest = nums[i];
11            int smallest = nums[i];
12
13            for(int j = i+1;j<n;j++){
14                largest = max(largest,nums[j]);
15                smallest = min(smallest,nums[j]);
16
17                sum = sum+(largest-smallest);
18            }
19        }
20
21        return sum;
22        
23    }
24};