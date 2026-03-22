# Topological Sort

## 📌 Pattern Recognition

**Key Characteristics:**
- Directed Acyclic Graph (DAG)
- "Course Schedule", "Build Dependencies"
- Linear ordering where for edge u->v, u comes before v.

---

## 🎯 Algorithms

### 1. Kahn's Algorithm (BFS)
- Compute **In-Degree** of all nodes.
- Push nodes with `in-degree == 0` to queue.
- Pop u, add to result.
- For neighbors v, `in-degree[v]--`. If 0, push v.
- **Cycle Detection**: If result size < V, graph has cycle.

### 2. DFS Approach
- Call DFS.
- Push node to stack **after** visiting all neighbors.
- Result is reverse of stack.

---

## 🎓 Interview Tips

1. **Cycle**: Topo Sort only exists for DAGs.
2. **Multiple Orders**: There can be multiple valid topological sorts.

---

## ⚡ Common Mistakes

❌ Trying Topo Sort on Undirected Graph (doesn't make sense)
