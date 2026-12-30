// Last updated: 30/12/2026, 22:02:57
1class Solution {
2public:
3    int countWords(vector<string>& words1, vector<string>& words2) {
4
5        unordered_map<string,int>map1;
6        unordered_map<string,int>map2;
7
8        for(const string& s:words1){
9            map1[s]++;
10        }
11
12        for(const string& s:words2){
13            map2[s]++;
14        }
15
16        int count = 0;
17
18
19
20        for(const auto& pair: map1){
21
22            const string& word = pair.first;
23            int freq1 = pair.second;
24
25            if(freq1 == 1 && map2[word] == 1){
26                count++;
27            }
28
29        }
30
31        return count;
32        
33    }
34};