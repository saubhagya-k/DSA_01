// Last updated: 18/12/2026, 23:32:01
1class Solution {
2public:
3    int firstUniqChar(string s) {
4
5        vector<int>count(26,0);
6
7        for(char x:s){
8            count[x-'a']++;
9        }
10
11
12        for(int i=0;i<s.length();i++){
13            if(count[s[i]-'a'] == 1){
14                return i;
15            }
16        }
17        return -1;
18        
19    }
20};