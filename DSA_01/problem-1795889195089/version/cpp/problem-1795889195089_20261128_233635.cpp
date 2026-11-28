// Last updated: 28/11/2026, 23:36:35
1class Solution {
2public:
3    bool isDecomposable(string s) {
4
5        int n = s.length();
6
7        int count = 1;
8
9        bool foundTWO = false;
10
11        for(int i=1;i<n;i++){
12
13            if(s[i] == s[i-1]){
14
15                count++;
16
17            }
18
19            else{
20                if(count%3==1){
21                    return false;
22
23                   
24                }
25
26                if(count%3 == 2){
27                    if(foundTWO){
28                        return false;
29                    }
30                    foundTWO = true;
31                }
32                count = 1;
33            }
34        }
35
36
37
38        if (count % 3 == 1) {
39            return false;
40        }
41        if (count % 3 == 2) {
42            if (foundTWO) {
43                return false;
44            }
45            foundTWO = true;
46        }
47
48        return foundTWO;
49        
50    }
51};