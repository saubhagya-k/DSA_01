// Last updated: 18/12/2026, 11:18:39
1class Solution {
2public:
3    bool canAttendMeetings(vector<vector<int>>& intervals) {
4
5        if(intervals.empty()) return true;
6
7        sort(intervals.begin(),intervals.end());
8
9        for(int i=1;i<intervals.size();i++){
10            if(intervals[i][0]<intervals[i-1][1]){
11                return false;
12            }
13        }
14
15        return true;
16
17        
18
19
20        
21    }
22};