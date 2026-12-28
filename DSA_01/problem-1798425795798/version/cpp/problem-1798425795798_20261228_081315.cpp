// Last updated: 28/12/2026, 08:13:15
1class Solution {
2public:
3    string defangIPaddr(string address) {
4
5        string ans = "";
6
7        for( char add: address){
8            if(add == '.'){
9
10                ans+="[.]";
11
12            }
13            else{
14                ans+=add;
15            }
16        }
17
18        return ans;
19        
20    }
21};