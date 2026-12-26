// Last updated: 26/12/2026, 12:05:32
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4
5       
6
7        vector<int>final;
8
9        unordered_map<int,int>map;
10
11        for(int x:bulbs){
12            map[x]++;
13        }
14
15       for( auto& pair: map){
16        if(pair.second%2 ==1){
17            final.push_back(pair.first);
18        }
19       }
20
21        sort(final.begin(),final.end());
22
23        return final;
24        
25    }
26};