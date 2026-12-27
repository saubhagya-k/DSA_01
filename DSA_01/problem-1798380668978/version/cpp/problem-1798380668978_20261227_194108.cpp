// Last updated: 27/12/2026, 19:41:08
1class Solution {
2public:
3    int differenceOfSums(int n, int m) {
4
5        int sum1 = 0;
6        int sum2 = 0;
7
8        for(int i=1;i<=n;i++){
9            if(i%m != 0){
10                sum1+=i;
11            }
12            else{
13                sum2+=i;
14
15            }
16        }
17
18        return sum1-sum2;
19        
20    }
21};