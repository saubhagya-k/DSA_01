// Last updated: 18/12/2026, 22:56:15
1class Solution {
2public:
3    vector<vector<string>> groupAnagrams(vector<string>& strs) {
4
5        int n = strs.size();
6
7        unordered_map<string,vector<string>>mp;
8       
9        vector<vector<string>>result;
10
11        for(int i=0;i<n;i++){
12            string temp = strs[i];
13
14            sort(begin(temp),end(temp));
15
16            mp[temp].push_back(strs[i]);
17        }
18
19        for(auto it : mp){
20            result.push_back(it.second);
21        }
22
23        return result;
24
25
26        
27    }
28};