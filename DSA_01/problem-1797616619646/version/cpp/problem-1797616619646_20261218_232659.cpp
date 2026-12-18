// Last updated: 18/12/2026, 23:26:59
1class Solution {
2public:
3    int firstUniqChar(string s) {
4        // Stores {character, count} in exact order of appearance
5        vector<pair<char, int>> order;
6
7        for (char x : s) {
8            bool found = false;
9            // Search if 'x' is already in our list
10            for (auto& p : order) {
11                if (p.first == x) {
12                    p.second++;
13                    found = true;
14                    break;
15                }
16            }
17            // If new character, add it to the back
18            if (!found) {
19                order.push_back({x, 1});
20            }
21        }
22
23        // Find the earliest character in 'order' with count == 1
24        for (auto& p : order) {
25            if (p.second == 1) {
26                // Return its index in the original string
27                return s.find(p.first);
28            }
29        }
30
31        return -1;
32    }
33};
34