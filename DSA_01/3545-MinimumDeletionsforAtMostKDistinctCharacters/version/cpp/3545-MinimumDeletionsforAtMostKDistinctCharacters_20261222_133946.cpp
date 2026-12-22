// Last updated: 22/12/2026, 13:39:46
1class Solution {
2public:
3    int minDeletion(string s, int k) {
4
5        vector<int>vec(26,0);
6
7        for(char x: s){
8            vec[x-'a']++;
9        }
10
11        sort(vec.begin(),vec.end());
12
13        return accumulate(vec.begin(),vec.end()-k,0);
14        
15    }
16};