// Last updated: 12/12/2026, 15:08:38
1class Solution {
2public:
3    int maximumNumberOfStringPairs(vector<string>& words) {
4
5        unordered_set<string> seen;
6
7        int count = 0;
8
9        for(string w : words){
10            string rev = {w[1],w[0]};
11
12            if(seen.count(rev)){
13                count++;
14            }
15            else{
16                seen.insert(w);
17            }
18        }
19
20        return count;
21
22
23
24
25
26
27        
28    }
29};