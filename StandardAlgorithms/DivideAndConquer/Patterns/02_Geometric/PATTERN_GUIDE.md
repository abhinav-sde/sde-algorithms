# Geometric Divide and Conquer

## 📌 Pattern Recognition

**Key Characteristics:**
- Points in 2D plane
- Distance minimization
- Splitting by coordinates

---

## 🎯 Algorithms

### 1. Closest Pair of Points
- **Problem**: Find two closest points among N points.
- **Brute Force**: O(N^2)
- **D&C**: O(N log N)
- **Logic**: Split by X-coordinate. Find min dist in left/right. Check strip around mid.

---

## 🎓 Interview Tips

1. **Strip Processing**: The tricky part is checking the strip in O(N). Sort by Y-coordinate.
2. **Pre-sorting**: Sort by X once at the beginning.

---

## ⚡ Common Mistakes

❌ Checking all pairs in strip (should only check next 7 points)  
❌ Re-sorting by Y in every recursion (makes it O(N log^2 N))
