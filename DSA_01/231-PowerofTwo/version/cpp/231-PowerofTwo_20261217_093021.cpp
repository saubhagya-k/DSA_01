// Last updated: 17/12/2026, 09:30:21
1class Solution {
2public:
3    bool isPowerOfTwo(int n) {
4
5        long long a = 0;
6
7        if (n <= 0) return false;
8
9        while(n>1){
10
11           
12
13         
14            
15            if(n%2!=0){
16                return false;
17            }
18
19            n = n/2;
20
21           
22            
23        }
24
25        return true;
26        
27    }
28};