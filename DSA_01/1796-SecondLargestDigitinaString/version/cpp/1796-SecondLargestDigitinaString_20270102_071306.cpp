// Last updated: 02/01/2027, 07:13:06
1class Solution {
2public:
3    int secondHighest(string s) {
4
5        int first = -1;
6        int second = -1;
7
8        for(char c: s){
9            if(isdigit(c)){
10                int num = c - '0';
11
12                if(num > first){
13                    second = first;
14                    first = num;
15                }
16                else if(num<first && num>second){
17                    second = num;
18                }
19            }
20        }
21
22        return second;
23        
24    }
25};