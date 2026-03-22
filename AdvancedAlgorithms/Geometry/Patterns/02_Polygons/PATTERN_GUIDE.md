# Polygons (Convex Hull)

## 📌 Pattern Recognition

**Key Characteristics:**
- "Enclose all points"
- "Smallest perimeter polygon"
- Graham Scan / Monotone Chain

**When to Use:**
- "Fence problem"
- "Robot motion planning"

---

## 🎯 Algorithm (Monotone Chain)

### Logic
1. Sort points by X (then Y).
2. Build **Lower Hull**: Iterate points, remove last point if it makes a Right Turn (CW).
3. Build **Upper Hull**: Iterate points backwards, remove last point if it makes a Right Turn.
4. Merge hulls.

### Complexity
- **Time**: O(N log N) due to sorting.
- **Space**: O(N).

---

## 🎓 Interview Tips

1. **Sorting**: Primary sorting key is X, secondary is Y.
2. **Stack**: Use a `vector` as a stack to maintain hull points.

---

## ⚡ Common Mistakes

❌ Not handling collinear points correctly (depends on problem constraints)  
❌ Forgetting to remove the duplicate start/end point after merging
