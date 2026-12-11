// Last updated: 11/12/2026, 14:31:37
1class Solution {
2public:
3    int maxCount(vector<int>& banned, int n, long long maxSum) {
4
5        sort(banned.begin(),banned.end());
6
7        banned.erase(unique(banned.begin(),banned.end()) ,banned.end());
8
9        int m = banned.size();
10
11        vector<long long >prifSum(m+1,0);
12
13        for(int i=0;i<m;i++){
14            prifSum[i+1] = prifSum[i]+banned[i];
15        }
16
17        long long low = 1;
18        long long high = n;
19        long long bestk = 0;
20
21        while(low<=high){
22
23            long long mid = low+(high-low)/2;
24
25            int bannedCount = upper_bound(banned.begin(),banned.end(),mid) - banned.begin();
26
27            __int128 totalSum = (__int128)mid * (mid+1)/2;
28            __int128 validSum = totalSum - prifSum[bannedCount];
29
30            if(validSum<=maxSum){
31                low = mid+1;
32                bestk = mid;
33            }
34            else{
35                high = mid-1;
36            }
37        }
38
39
40        int bannedUpToBest = upper_bound(banned.begin(), banned.end(), bestk) - banned.begin();
41        return bestk - bannedUpToBest;
42
43        
44        
45    }
46};