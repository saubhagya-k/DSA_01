// Last updated: 11/12/2026, 00:12:12
1class Solution {
2public:
3    int maxCount(vector<int>& banned, int n, int maxSum) {
4
5        unordered_set<int>set_banned(banned.begin(),banned.end());
6
7        int sum = 0;
8        int count = 0;
9
10        for(int i=1;i<=n;i++){
11            if(set_banned.find(i) != set_banned.end()){
12                continue;
13            }
14
15            if(sum+i>maxSum){
16
17                break;
18
19            }
20
21            sum+=i;
22
23            count++;
24        }
25        return count;
26    }
27};