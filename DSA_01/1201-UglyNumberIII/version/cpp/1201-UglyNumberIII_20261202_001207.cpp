// Last updated: 02/12/2026, 00:12:07
1class Solution {
2public:
3    int nthUglyNumber(int n, int a, int b, int c) {
4        // Precompute four LCMs so each evaluation of f(x) takes O(1) time.
5        long long lab = lcm((long long)a, (long long)b);
6        long long lac = lcm((long long)a, (long long)c);
7        long long lbc = lcm((long long)b, (long long)c);
8        long long labc = lcm(lab, (long long)c);
9
10        // Inclusion-exclusion: count the ugly numbers in [1, x].
11        auto countUgly = [&](long long x) -> long long {
12            return x / a + x / b + x / c - x / lab - x / lac - x / lbc +
13                   x / labc;
14        };
15
16        // Binary search for the smallest x with f(x) >= n, the n-th ugly
17        // number.
18        long long lo = 1, hi = 2000000000LL;
19        while (lo < hi) {
20            long long mid = lo + (hi - lo) / 2;
21            if (countUgly(mid) >= n) {
22                hi = mid;
23            } else {
24                lo = mid + 1;
25            }
26        }
27        return (int)lo;
28    }
29};