# Greedy Algorithms - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Algorithm | Time | Space | Strategy |
|-----------|------|-------|----------|
| **Activity Selection** | O(n log n) | O(1) | Sort by Finish Time |
| **Fractional Knapsack** | O(n log n) | O(1) | Sort by Value/Weight |
| **Job Sequencing** | O(n²) | O(n) | Max profit in latest slot |
| **Prim's MST** | O(E log V) | O(V) | Priority Queue (Vertex) |
| **Kruskal's MST** | O(E log E) | O(V) | Union-Find (Edge) |
| **Dijkstra** | O(E log V) | O(V) | Priority Queue (Path) |
| **Huffman** | O(n log n) | O(n) | Min-Heap Merge |

---

## 💡 Key Strategies

### 1. Interval Scheduling
**Goal**: Maximize non-overlapping intervals.
**Rule**: Sort by **End Time**. Pick first, then next that starts after current ends.

### 2. Minimum Intervals to Cover Range
**Goal**: Cover [0, T] with min intervals.
**Rule**: Sort by **Start Time**. Extend as far right as possible.

### 3. Huffman / Merge Patterns
**Goal**: Minimize cost of merging.
**Rule**: Always merge two **smallest** elements. Use Min-Heap.

### 4. Graph MST
**Goal**: Connect all nodes min cost.
**Rule**: Pick smallest edge that doesn't form cycle (Kruskal) OR smallest edge from visited to unvisited (Prim).

---

## ⚡ Quick Decision Guide

- **Intervals?** → Sort by Start or End time.
- **Connect Points?** → MST (Prim/Kruskal).
- **Shortest Path (+ve weights)?** → Dijkstra.
- **Compression?** → Huffman.
- **Maximize Value (divisible)?** → Fractional Knapsack.
- **Maximize Value (0/1)?** → **DP** (Not Greedy!).

---

## 📝 Code Snippets

### Activity Selection
```cpp
sort(acts.begin(), acts.end(), [](Activity a, Activity b) {
    return a.finish < b.finish;
});
// Pick first, then iterate
```

### Kruskal's (Union-Find)
```cpp
sort(edges.begin(), edges.end());
for (auto e : edges) {
    if (find(e.u) != find(e.v)) {
        union(e.u, e.v);
        mst_weight += e.w;
    }
}
```
