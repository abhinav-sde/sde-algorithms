# Graph Traversal (BFS & DFS)

## 📌 Pattern Recognition

**Key Characteristics:**
- Visiting all nodes/edges.
- **BFS**: Level by level, Shortest Path in unweighted graph.
- **DFS**: Go deep, Cycle Detection, Path finding.

**When to Use:**
- "Find connected components"
- "Shortest path in maze (unweighted)" -> BFS
- "Detect cycle" -> DFS
- "Topological Sort" -> DFS

---

## 🎯 Algorithms

### 1. BFS (Breadth-First Search)
- **Queue**: Push start, mark visited. While queue not empty, pop u, push unvisited neighbors.
- **Time**: O(V + E)
- **Space**: O(V)

### 2. DFS (Depth-First Search)
- **Stack/Recursion**: Mark visited, recurse on neighbors.
- **Time**: O(V + E)
- **Space**: O(V)

---

## 🎓 Interview Tips

1. **Disconnected Graph**: Always loop through all nodes `1..V` and call BFS/DFS if not visited.
2. **Matrix vs Adjacency List**: Know how to traverse both.
   - Matrix: O(V^2)
   - List: O(V + E)

---

## ⚡ Common Mistakes

❌ Forgetting to mark `visited` array (Infinite loop)  
❌ Popping from queue but not marking visited immediately (BFS specific)
