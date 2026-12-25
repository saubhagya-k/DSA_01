// Last updated: 25/12/2026, 12:54:08
1class Solution {
2public:
3    int flipLights(int n, int presses) {
4
5        if(presses == 0){
6            return 1;
7        }
8
9        if(n==1){
10
11            return 2;
12
13        }
14
15        if(n==2){
16            if(presses == 1){
17                return 3;
18            }
19            return 4;
20        }
21
22        if(presses == 1){
23            return 4;
24        }
25        if(presses == 2){
26            return 7;
27        }
28
29        return 8;
30        
31    }
32};