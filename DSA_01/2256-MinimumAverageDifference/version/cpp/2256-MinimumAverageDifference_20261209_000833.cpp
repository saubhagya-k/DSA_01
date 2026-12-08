// Last updated: 09/12/2026, 00:08:33
1#include <vector>
2#include <cmath>
3#include <climits>
4
5using namespace std;
6
7class Solution {
8public:
9    int minimumAverageDifference(vector<int>& nums) {
10        int n = static_cast<int>(nums.size());
11        long long totalSum = 0;
12        for (int num : nums) {
13            totalSum += num;
14        }
15
16        long long leftSum = 0;
17        long long minDiff = LLONG_MAX;
18        int bestIndex = 0;
19
20        for (int i = 0; i < n; ++i) {
21            leftSum += nums[i];
22            long long rightSum = totalSum - leftSum;
23
24            long long leftAvg = leftSum / (i + 1);
25            long long rightAvg = (i == n - 1) ? 0 : rightSum / (n - i - 1);
26
27            long long diff = llabs(leftAvg - rightAvg);
28            if (diff < minDiff) {
29                minDiff = diff;
30                bestIndex = i;
31            }
32        }
33
34        return bestIndex;
35    }
36};
37