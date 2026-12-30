// Last updated: 30/12/2026, 22:59:37
1class Solution {
2public:
3    vector<string> uncommonFromSentences(string s1, string s2) {
4
5        unordered_map<string,int>map;
6
7        string words = "";
8
9
10        stringstream ss1(s1);
11
12        while(ss1 >> words){
13            map[words]++;
14        }
15
16        stringstream ss2(s2);
17
18        while(ss2>>words){
19            map[words]++;
20        }
21
22         vector<string> result;
23
24         for(const auto& pair: map){
25            if(pair.second == 1){
26                result.push_back(pair.first);
27            }
28         }
29
30         return result;
31
32    
33        
34    }
35};