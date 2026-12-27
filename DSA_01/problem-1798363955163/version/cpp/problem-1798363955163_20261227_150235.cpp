// Last updated: 27/12/2026, 15:02:35
1class Solution {
2public:
3    int maximumSum(vector<int>& arr) {
4
5        int one_delete = 0;
6        int no_delete = arr[0];
7        int maxSum = arr[0];
8
9        for(int i=1;i<arr.size();i++){
10            one_delete = max(no_delete,one_delete+arr[i]);
11
12            no_delete = max(arr[i],no_delete+arr[i]);
13
14            maxSum = max({maxSum,no_delete,one_delete});
15        }
16
17        return maxSum;
18        
19    }
20};