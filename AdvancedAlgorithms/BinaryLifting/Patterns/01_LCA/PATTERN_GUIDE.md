# Lowest Common Ancestor (LCA)

## 📌 Pattern Recognition

**Key Characteristics:**
- Tree structure
- "Find common parent of u and v"
- "Distance between nodes"
- O(N log N) Preprocessing, O(log N) Query

**When to Use:**
- "Shortest path in weighted tree"
- "Path queries on tree"
- "Meeting point of two nodes"

---

## 🎯 Algorithm

### 1. Binary Lifting Table
- `up[u][i]` stores the `2^i`-th ancestor of `u`.
- `up[u][0]` is the direct parent.
- `up[u][i] = up[up[u][i-1]][i-1]` (DP transition).

### 2. Query(u, v)
1. Make `depth[u] == depth[v]` by lifting deeper node.
2. If `u == v`, return `u`.
3. Lift both `u` and `v` upwards in powers of 2 until they are just below LCA.
4. Return `parent[u]`.

---

## 🎓 Interview Tips

1. **Log N**: Explain that we jump 16, 8, 4, 2, 1 steps. Any number can be formed by powers of 2.
2. **Depth**: Always compute depth first using DFS.

---

## ⚡ Common Mistakes

❌ Not handling the case where one node is ancestor of another (LCA is the node itself)  
❌ Array bounds for `up` table (needs `LOG` size, usually 20 for N=10^5)
