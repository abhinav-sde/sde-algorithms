# Graph Greedy Patterns

## 📌 Pattern Recognition

**Key Characteristics:**
- Graph problems (Edges, Vertices, Weights)
- Finding Minimum Spanning Tree (MST)
- Finding Shortest Paths
- Greedy choice on edges or vertices

**When to Use:**
- "Connect all cities with min cost"
- "Shortest path from source"
- "Network design"
- Keywords: "MST", "Shortest Path", "Min Cost"

---

## 🎯 Algorithms

### 1. Prim's Algorithm (MST)
- **Mechanism**: Grow MST from a starting vertex. Always add min weight edge connecting tree to non-tree vertex.
- **Data Structure**: Priority Queue (Min-Heap).
- **Complexity**: O(E log V)
- **Use Case**: Dense graphs.

### 2. Kruskal's Algorithm (MST)
- **Mechanism**: Sort all edges. Add min weight edge if it doesn't form a cycle.
- **Data Structure**: Union-Find (Disjoint Set).
- **Complexity**: O(E log E)
- **Use Case**: Sparse graphs, Edge list representation.

### 3. Dijkstra's Algorithm (Shortest Path)
- **Mechanism**: Explore nearest vertex. Update neighbors if shorter path found.
- **Data Structure**: Priority Queue.
- **Complexity**: O(E log V)
- **Use Case**: Non-negative weights, Single source shortest path.

---

## 📝 Comparison

| Algorithm | Type | Strategy | Data Structure | Complexity |
|-----------|------|----------|----------------|------------|
| Prim | MST | Vertex-based | Priority Queue | O(E log V) |
| Kruskal | MST | Edge-based | Union-Find | O(E log E) |
| Dijkstra | Path | Vertex-based | Priority Queue | O(E log V) |

---

## 🎓 Interview Tips

1. **Prim vs Kruskal**: Use Prim for dense graphs (lots of edges), Kruskal for sparse graphs.
2. **Dijkstra vs BFS**: Dijkstra is BFS with a Priority Queue (for weighted graphs). BFS is for unweighted.
3. **Negative Weights**: Dijkstra fails with negative weights (use Bellman-Ford). MST algos work fine with negative weights.

---

## ⚡ Common Mistakes

❌ Using Dijkstra for graphs with negative edges  
❌ Forgetting to check for cycles in Kruskal's  
❌ Not using Priority Queue for Prim/Dijkstra (O(V²) vs O(E log V))  
❌ Confusing MST (connect all) with TSP (visit all cycle)
