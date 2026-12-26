// Last updated: 26/12/2026, 17:54:49
1class Solution {
2public:
3    int maxSubarraySumCircular(vector<int>& nums) {
4
5
6        int n = nums.size();
7
8        int currSum = 0;
9        int maxSum = nums[0];
10
11        for(int i=0;i<n;i++){
12            currSum+=nums[i];
13
14            if(currSum>maxSum){
15                maxSum = currSum;
16            }
17
18            if(currSum<0){
19                currSum = 0;
20            }
21        }
22
23        if(maxSum<0){
24            return maxSum;
25        }
26
27        // now reverse Kadance 
28
29        int currMin = 0;
30        int minSum = nums[0];
31
32        for(int i=0;i<n;i++){
33
34            currMin+=nums[i];
35
36            if(currMin<minSum){
37                minSum = currMin;
38            }
39
40            if(currMin>0){
41                currMin = 0;
42            }
43        }
44
45        int totalSum = 0;
46
47        for(int i=0;i<n;i++){
48            totalSum += nums[i];
49
50            
51        }
52
53        int circularSum = totalSum-minSum;
54
55
56        return (circularSum>maxSum)?circularSum:maxSum;
57        
58    }
59};