// Last updated: 27/12/2026, 14:27:55
1class Solution {
2public:
3    string trafficSignal(int timer) {
4
5        if(timer == 0){
6            return "Green";
7        }
8        else if( timer == 30){
9            return "Orange";
10        }
11        else if(timer > 30 && timer <= 90){
12            return "Red";
13        }
14        else{
15
16            return "Invalid";
17
18        }
19        
20
21        
22    }
23};