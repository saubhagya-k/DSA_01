// Last updated: 17/12/2026, 22:07:19
1class Solution {
2public:
3    bool canAttendMeetings(vector<vector<int>>& intervals) {
4
5        if (intervals.empty()) return true;
6
7        sort(intervals.begin(),intervals.end());
8
9        int n = intervals.size();
10
11        priority_queue<int,vector<int>,greater<int>>minHeap;
12
13        minHeap.push(intervals[0][1]);
14
15        for(int i=1;i<n;i++){
16
17            if(intervals[i][0]<minHeap.top()){
18                return false;
19                break;
20            }
21            else{
22                 minHeap.pop(); 
23                minHeap.push(intervals[i][1]);
24            }
25
26        }
27
28        return true;
29
30
31        
32    }
33};