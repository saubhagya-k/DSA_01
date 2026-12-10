// Last updated: 10/12/2026, 12:52:28
1class Solution {
2public:
3    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
4
5        int m = operations.size();
6
7        int n = nums.size();
8
9        unordered_map<int,int>map;
10
11       
12        for(int i=0;i<n;i++){
13
14            map[nums[i]] = i;
15
16        }
17
18        for(auto op :operations){
19            int a = op[0];
20            int b = op[1];
21
22           
23
24            if(map.find(a)!= map.end()){
25                
26              int idx = map[a];
27
28              nums[idx] = b;
29
30              map[b] = idx;
31
32              map.erase(a);
33            }
34        }
35
36        return nums;
37        
38    }
39};