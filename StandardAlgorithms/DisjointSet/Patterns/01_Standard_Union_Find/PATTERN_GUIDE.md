# Standard Union Find (DSU)

## 📌 Pattern Recognition

**Key Characteristics:**
- "Group elements"
- "Check if connected"
- "Merge sets"
- Almost O(1) operations.

**When to Use:**
- "Connected Components in Graph"
- "Kruskal's Algorithm"
- "Cycle Detection in Undirected Graph"

---

## 🎯 Algorithm

### 1. Find(x)
- Returns representative (root) of set containing x.
- **Path Compression**: Point node directly to root during traversal. `parent[x] = find(parent[x])`.

### 2. Union(x, y)
- Find roots of x and y.
- If roots different, attach one to another.
- **Union by Rank/Size**: Attach smaller tree to larger tree to keep height small.

### Complexity
- **Time**: O(alpha(N)) ~ O(1) (Inverse Ackermann function).

---

## 🎓 Interview Tips

1. **Path Compression**: Essential. Without it, it's O(N).
2. **Rank vs Size**: Size is easier to implement and usually sufficient.

---

## ⚡ Common Mistakes

❌ Forgetting Path Compression (makes it slow)  
❌ Using `parent[x]` instead of `find(x)` in logic
