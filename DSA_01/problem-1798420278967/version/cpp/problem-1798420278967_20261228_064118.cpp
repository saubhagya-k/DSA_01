// Last updated: 28/12/2026, 06:41:18
1class Solution {
2public:
3    string reverseWords(string s) {
4
5        stringstream ss(s);
6
7        string word ;
8        string final = "";
9
10        while(ss >> word){
11
12            reverse(word.begin(),word.end());
13
14            if(!final.empty()){
15                final+=" ";
16            }
17
18            final+=word;
19
20        }
21
22        return final;
23
24        
25    }
26};