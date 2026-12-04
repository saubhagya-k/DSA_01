// Last updated: 04/12/2026, 23:48:05
1class Solution {
2public:
3    int firstMatchingIndex(string s) {
4
5        int n = s.length();
6
7        int i = 0;
8        int j = n-1;
9
10        int count = -1;
11
12        while(i<j){
13
14            if(s[i]==s[j]){
15
16                count = i;
17
18                break;
19            }
20
21            i++;
22            j--;
23
24
25
26        }
27
28       if(n%2==0){
29        return count;
30       }
31
32       else{
33        return (count==-1) ?n/2:count;
34       }
35
36       return -1;
37        
38    }
39};