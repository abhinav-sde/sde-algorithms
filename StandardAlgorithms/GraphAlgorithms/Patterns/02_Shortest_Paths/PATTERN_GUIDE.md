# Shortest Paths

## 📌 Pattern Recognition

**Key Characteristics:**
- Weighted Graphs
- "Min cost to reach target"
- "Cheapest flight with K stops"

---

## 🎯 Algorithms

### 1. Dijkstra
- **Greedy**: Priority Queue.
- **Constraint**: Non-negative weights.
- **Time**: O(E log V).

### 2. Bellman-Ford
- **Relaxation**: Relax all edges V-1 times.
- **Capability**: Handles negative weights. Detects negative cycles.
- **Time**: O(V * E).

### 3. Floyd-Warshall
- **All-Pairs**: Shortest path between every pair.
- **DP**: `dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j])`.
- **Time**: O(V^3).

---

## 🎓 Interview Tips

1. **Dijkstra vs BFS**: BFS is Dijkstra with weight=1.
2. **Negative Cycle**: If Bellman-Ford can relax after V-1 iterations, there is a negative cycle.

---

## ⚡ Common Mistakes

❌ Using Dijkstra on negative weights (fails)  
❌ Using Floyd-Warshall on N > 500 (TLE)
