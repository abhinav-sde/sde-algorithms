# Mo's Algorithm

## 📌 Pattern Recognition

**Key Characteristics:**
- Offline Queries (All queries known beforehand).
- Reordering queries to minimize movement of L and R pointers.
- "Count distinct elements in range", "Frequency of elements".
- Time: O((N + Q) * sqrt(N)).

**When to Use:**
- Range queries that are hard to merge (unlike Sum/Min).
- No updates allowed (Static array).

---

## 🎯 Algorithm

### Logic
1. Sort queries based on block of L, then by R.
   - `block = L / sqrt(N)`
   - Sort by `block`, then `R` (ascending).
2. Maintain a global window `[currL, currR]`.
3. Move `currL` and `currR` to match query `[L, R]`.
   - Add/Remove elements as pointers move.
4. Store answer for each query.

### Optimization
- **Hilbert Curve**: Better sorting order for L/R to improve locality.

---

## 🎓 Interview Tips

1. **Offline vs Online**: Mo's is strictly offline. If updates happen, need "Mo's with Updates" (3D Mo's - O(N^(5/3))).
2. **Add/Remove**: The core logic is implementing `add(x)` and `remove(x)` efficiently (O(1)).

---

## ⚡ Common Mistakes

❌ Not sorting queries correctly (ruins complexity)  
❌ Forgetting to restore original query order for output
