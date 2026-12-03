// Last updated: 03/12/2026, 22:28:34
1class Solution {
2public:
3    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
4
5
6        sort(players.begin(),players.end());
7
8        sort(trainers.begin(),trainers.end());
9
10        int i = 0;
11        int j = 0;
12
13        while(i<players.size() && j<trainers.size()){
14            if(players[i]<=trainers[j]){
15                i++;
16            }
17
18            j++;
19        }
20
21        return i;
22        
23    }
24};