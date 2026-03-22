# Graph Algorithms - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Algorithm | Time | Space | Note |
|-----------|------|-------|------|
| **BFS/DFS** | O(V+E) | O(V) | Traversal |
| **Dijkstra** | O(E log V) | O(V) | Non-negative weights |
| **Bellman-Ford** | O(VE) | O(V) | Negative weights |
| **Floyd-Warshall** | O(V^3) | O(V^2) | All-Pairs |
| **Kruskal/Prim** | O(E log E) | O(V) | MST |
| **Kahn's** | O(V+E) | O(V) | Topo Sort |

---

## 💡 Key Concepts

### 1. Adjacency List vs Matrix
- **List**: `vector<vector<int>>`. Good for sparse graphs.
- **Matrix**: `int adj[V][V]`. Good for dense graphs (E ~ V^2).

### 2. Visited Array
Crucial to prevent infinite loops in cyclic graphs.

---

## ⚡ Quick Decision Guide

- **Unweighted Shortest Path?** → BFS.
- **Weighted Shortest Path?** → Dijkstra.
- **Negative Weights?** → Bellman-Ford.
- **Dependencies?** → Topological Sort.
- **Connect all nodes cheaply?** → MST (Kruskal/Prim).
