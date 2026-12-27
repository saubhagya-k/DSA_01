// Last updated: 27/12/2026, 14:29:22
1class Solution {
2public:
3    string trafficSignal(int timer) {
4        switch (timer) {
5            case 0: return "Green";
6            case 30: return "Orange";
7            case 31 ... 90: return "Red";
8            default: return "Invalid";
9        }
10    }
11};
12