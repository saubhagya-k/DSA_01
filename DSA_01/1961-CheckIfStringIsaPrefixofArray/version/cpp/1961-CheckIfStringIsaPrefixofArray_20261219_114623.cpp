// Last updated: 19/12/2026, 11:46:23
1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4
5        int n = words.size();
6
7        string t = "";
8
9        for(int i=0;i<n;i++){
10            t+=words[i];
11
12            if(t==s){
13                return true;
14
15            }
16            
17        }
18
19        return false;
20        
21    }
22};