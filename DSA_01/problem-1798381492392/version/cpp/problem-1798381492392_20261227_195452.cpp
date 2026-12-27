// Last updated: 27/12/2026, 19:54:52
1class Solution {
2public:
3    int maximumWealth(vector<vector<int>>& accounts) {
4        int maxWealth = 0;
5
6        for(const auto& customer : accounts){
7
8            int currentWealth = accumulate(customer.begin(),customer.end(),0);
9
10            maxWealth = max(currentWealth,maxWealth);
11
12
13        }
14
15        return maxWealth;
16        
17    }
18};