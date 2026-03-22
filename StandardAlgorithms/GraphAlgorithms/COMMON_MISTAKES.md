# Common Graph Mistakes

## 1️⃣ Infinite Loops

### ❌ Mistake: Not marking visited
**Problem**: In cyclic graphs, DFS/BFS runs forever.
**Fix**: Always use `visited[u] = true`.

## 2️⃣ Dijkstra

### ❌ Mistake: Using `queue` instead of `priority_queue`
**Problem**: Becomes BFS, which is wrong for weighted graphs.
**Fix**: `priority_queue<pair<int, int>, vector<pair<int, int>>, greater<...>>`.

## 3️⃣ Topological Sort

### ❌ Mistake: Cycle Handling
**Problem**: Assuming Topo Sort always exists.
**Fix**: Check if `result.size() == V`. If not, there's a cycle.

## 4️⃣ Matrix vs List

### ❌ Mistake: O(V^2) BFS
**Problem**: Iterating all V nodes for neighbors in Adjacency Matrix.
**Fix**: Use Adjacency List for O(V+E).
