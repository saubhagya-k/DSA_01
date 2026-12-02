// Last updated: 03/12/2026, 00:14:04
1class Solution {
2public:
3    // Maximum number of vertices
4    static const int N = 100001;
5    vector<int> adj[N];
6    bool visited[N];
7    
8    void DFS(string& s, int vertex, vector<char>& characters, vector<int>& indices) {
9        // Add the character and index to the list
10        characters.push_back(s[vertex]);
11        indices.push_back(vertex);
12        
13        visited[vertex] = true;
14        
15        // Traverse the adjacents
16        for (int adjacent : adj[vertex]) {
17            if (!visited[adjacent]) {
18                DFS(s, adjacent, characters, indices);
19            }
20        }
21    }
22    
23    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
24        // Build the adjacency list
25        for (vector<int> edge : pairs) {
26            int source = edge[0];
27            int destination = edge[1];
28            
29            // Undirected edge
30            adj[source].push_back(destination);
31            adj[destination].push_back(source);
32        }
33        
34        for (int vertex = 0; vertex < s.size(); vertex++) {
35            // If not covered in the DFS yet
36            if (!visited[vertex]) {
37                vector<char> characters;
38                vector<int> indices;
39                
40                DFS(s, vertex, characters, indices);
41                // Sort the list of characters and indices
42                sort(characters.begin(), characters.end());
43                sort(indices.begin(), indices.end());
44
45                // Store the sorted characters corresponding to the index
46                for (int index = 0; index < characters.size(); index++) {
47                    s[indices[index]] = characters[index];
48                }
49            }
50        }
51        
52        return s;
53    }
54};