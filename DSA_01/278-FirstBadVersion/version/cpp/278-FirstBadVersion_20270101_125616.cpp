// Last updated: 01/01/2027, 12:56:16
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7
8        int l =1;
9        int r = n;
10
11        while(l<r){
12
13            int virsion = l+(r-l)/2;
14
15            if(isBadVersion(virsion)){
16
17                r = virsion;
18                
19            }
20            else{
21                l = virsion+1;
22            }
23
24        }
25
26        return l;
27
28
29        
30    }
31};