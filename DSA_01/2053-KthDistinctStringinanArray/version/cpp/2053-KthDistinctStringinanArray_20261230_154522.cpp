// Last updated: 30/12/2026, 15:45:22
1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4
5        unordered_map<string,int>freq;
6
7        for(const string& s: arr){
8            freq[s]++;
9        }
10
11
12        vector<string> distinctStrings;
13
14        for(const string& s: arr){
15            if(freq[s]==1){
16                distinctStrings.push_back(s);
17
18            }
19        }
20
21        if(distinctStrings.size()<k){
22            return "";
23        }
24
25        return distinctStrings[k-1];
26
27        
28        
29    }
30};