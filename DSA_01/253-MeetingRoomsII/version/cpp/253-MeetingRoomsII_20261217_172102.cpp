// Last updated: 17/12/2026, 17:21:02
1class Solution {
2public:
3    int minMeetingRooms(vector<vector<int>>& intervals) {
4
5        int n = intervals.size();
6
7        vector<int>start,end;
8
9        for(int i=0;i<n;i++){
10            start.push_back(intervals[i][0]);
11            end.push_back(intervals[i][1]);
12        }
13
14        sort(start.begin(),start.end());
15        sort(end.begin(),end.end());
16
17        int count = 0;
18        int indeLast = 0;
19
20        for(int i=0;i<n;i++){
21            if(start[i]<end[indeLast]){
22                count++;
23            }
24
25            else{
26                indeLast++;
27            }
28        }
29
30        return count;
31        
32        
33    }
34};