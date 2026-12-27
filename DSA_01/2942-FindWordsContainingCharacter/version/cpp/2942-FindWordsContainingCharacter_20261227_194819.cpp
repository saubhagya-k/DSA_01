// Last updated: 27/12/2026, 19:48:19
1class Solution {
2public:
3    vector<int> findWordsContaining(vector<string>& words, char x) {
4
5        vector<int>final;
6
7        int indices = -1;
8
9
10        for(string s: words){
11            int n = s.length();
12
13             indices++;
14
15
16
17            for(int i=0;i<n;i++){
18
19                if(s[i]==x){
20                    final.push_back(indices);
21                    break;
22                }
23
24
25
26            }
27        }
28
29        return final;
30        
31    }
32};