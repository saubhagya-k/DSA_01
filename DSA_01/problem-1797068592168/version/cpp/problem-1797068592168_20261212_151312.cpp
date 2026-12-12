// Last updated: 12/12/2026, 15:13:12
1class Solution {
2public:
3    int maximumNumberOfStringPairs(vector<string>& words) {
4
5        bool seen[26][26] = {false};
6
7        int count = 0;
8
9        for(const string& w : words){
10
11            int a = w[0]-'a';
12            int b = w[1]-'a';
13
14            if(seen[b][a]){
15                count++;
16            }
17            else{
18                seen[a][b] = 'true';
19            }
20        }
21
22        return count;
23        
24    }
25};