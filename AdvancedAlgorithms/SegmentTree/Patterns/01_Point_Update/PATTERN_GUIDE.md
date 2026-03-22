# Segment Tree - Point Update

## 📌 Pattern Recognition

**Key Characteristics:**
- Range Queries (Sum, Min, Max, GCD)
- Point Updates
- O(log N) per operation
- O(4N) Space

**When to Use:**
- "Range Minimum Query"
- "Range Sum with Updates"
- Non-invertible operations (Min/Max) where BIT fails.

---

## 🎯 Algorithm

### 1. Build
- Divide array into two halves.
- Recursively build left and right children.
- Merge results (e.g., `tree[node] = tree[2*node] + tree[2*node+1]`).

### 2. Update
- Find leaf node corresponding to index.
- Update value.
- Backtrack and update parents.

### 3. Query
- If range matches completely, return node value.
- If range is outside, return neutral value (0 for Sum, INF for Min).
- Else, split query and merge results.

---

## 🎓 Interview Tips

1. **Array Size**: Always allocate `4 * N` size for the tree array to be safe.
2. **Iterative vs Recursive**: Recursive is easier to write and debug in interviews.

---

## ⚡ Common Mistakes

❌ Array out of bounds (allocating only N size)  
❌ Incorrect overlap conditions in Query
