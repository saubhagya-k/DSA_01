# Last updated: 04/12/2026, 00:27:29
1class Solution:
2    def sortItems(self, n, m, group, beforeItems):
3        # If an item belongs to zero group, assign it a unique group id.
4        group_id = m
5        for i in range(n):
6            if group[i] == -1:
7                group[i] = group_id
8                group_id += 1
9        
10        # Sort all item regardless of group dependencies.
11        item_graph = [[] for _ in range(n)]
12        item_indegree = [0] * n
13        
14        # Sort all groups regardless of item dependencies.
15        group_graph = [[] for _ in range(group_id)]
16        group_indegree = [0] * group_id      
17        
18        for curr in range(n):
19            for prev in beforeItems[curr]:
20                # Each (prev -> curr) represents an edge in the item graph.
21                item_graph[prev].append(curr)
22                item_indegree[curr] += 1
23                
24                # If they belong to different groups, add an edge in the group graph.
25                if group[curr] != group[prev]:
26                    group_graph[group[prev]].append(group[curr])
27                    group_indegree[group[curr]] += 1      
28        
29        # Tologlogical sort nodes in graph, return [] if a cycle exists.
30        def topologicalSort(graph, indegree):
31            visited = []
32            stack = [node for node in range(len(graph)) if indegree[node] == 0]
33            while stack:
34                cur = stack.pop()
35                visited.append(cur)
36                for neib in graph[cur]:
37                    indegree[neib] -= 1
38                    if indegree[neib] == 0:
39                        stack.append(neib)
40            return visited if len(visited) == len(graph) else []
41
42        item_order = topologicalSort(item_graph, item_indegree)
43        group_order = topologicalSort(group_graph, group_indegree)
44        
45        if not item_order or not group_order: 
46            return []
47        
48        # Items are sorted regardless of groups, we need to 
49        # differentiate them by the groups they belong to.
50        ordered_groups = collections.defaultdict(list)
51        for item in item_order:
52            ordered_groups[group[item]].append(item)
53        
54        # Concatenate sorted items in all sorted groups.
55        # [group 1, group 2, ... ] -> [(item 1, item 2, ...), (item 1, item 2, ...), ...]
56        answer = []
57        for group_index in group_order:
58            answer += ordered_groups[group_index]
59        return answer