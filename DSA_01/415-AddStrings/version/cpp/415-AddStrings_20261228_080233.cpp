// Last updated: 28/12/2026, 08:02:33
1class Solution {
2public:
3    string addStrings(string num1, string num2) {
4
5        int i = num1.size()-1;
6        int j = num2.size()-1;
7
8        int carry = 0;
9        string result = "";
10
11        int sum = 0;
12
13        while(i>=0 || j>=0 || carry>0){
14
15            sum = carry;
16
17            if(i>=0){
18                sum+=num1[i]-'0';
19                i--;
20            }
21
22            if(j>=0){
23                sum+=num2[j] -'0';
24
25                j--;
26            }
27
28            result+=to_string(sum%10);
29            carry = sum/10;
30        }
31
32        reverse(result.begin(), result.end());
33
34        return result;
35        
36    }
37};