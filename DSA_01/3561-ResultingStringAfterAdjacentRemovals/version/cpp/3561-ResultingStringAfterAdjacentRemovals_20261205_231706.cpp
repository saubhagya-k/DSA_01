// Last updated: 05/12/2026, 23:17:06
1class Solution {
2public:
3    string resultingString(string s) {
4
5        int n = s.length();
6
7      int i=0;
8
9        string text = s;
10
11       while(i<(int)text.length()-1){
12            if((text[i]-'0')==(text[i+1]-'0')+1 || (text[i]-'0')+1==(text[i+1]-'0') || abs(text[i]-text[i+1])==25 ){
13
14                text.erase(i,2);
15
16                i = max(0,i-1);
17               
18            }
19            else{
20
21                 i++;
22
23            }
24
25          
26        }
27
28        return text;
29        
30    }
31};