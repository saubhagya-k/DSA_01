// Last updated: 10/12/2026, 13:59:30
1class Solution {
2public:
3    vector<int> findDisappearedNumbers(vector<int>& nums) {
4        int n = nums.size();
5        int index = 0;
6
7        vector<int>final;
8
9        for(int i=0;i<n;i++){
10            index = abs(nums[i])-1;
11           if (nums[index] > 0) {
12                nums[index] = -nums[index];
13            }
14        }
15
16        for(int i=0;i<n;i++){
17            if(nums[i]>0){
18                index = i+1;
19
20                final.push_back(index);
21
22            }
23            
24        }
25
26        return final;
27        
28    }
29};