// Last updated: 28/11/2026, 22:58:54
1class Solution {
2public:
3    int maximumSaleItems(vector<vector<int>>& items, int budget) {
4        sort(items.begin(), items.end(),
5             [](const auto& a, const auto& b) { return a[1] < b[1]; });
6        int mx = 0;
7        for (const auto& item : items) {
8            mx = max(mx, item[0]);
9        }
10        vector<int> freq(mx + 1, 0);
11        for (const auto& item : items) {
12            freq[item[0]]++;
13        }
14        for (int i = 1; i <= mx; i++) {
15            if (freq[i] > 0) {
16                for (int j = i * 2; j <= mx; j += i) {
17                    freq[i] += freq[j];
18                }
19            }
20        }
21
22        int mn = items[0][1];
23        int ans = 0;
24        for (const auto& item : items) {
25            int factor = item[0], price = item[1];
26            if (price - mn > mn) {
27                break;
28            }
29            int cnt = freq[factor] - 1;
30            int take = min(cnt, budget / price);
31            ans += take * 2;
32            budget -= take * price;
33        }
34        ans += budget / mn;
35        return ans;
36    }
37};