# Searching Algorithms - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Algorithm | Time (Avg) | Time (Worst) | Space | Pre-condition |
|-----------|------------|--------------|-------|---------------|
| **Linear Search** | O(n) | O(n) | O(1) | None |
| **Binary Search** | O(log n) | O(log n) | O(1) | Sorted |
| **Ternary Search** | O(log n) | O(log n) | O(1) | Sorted/Unimodal |
| **Jump Search** | O(√n) | O(√n) | O(1) | Sorted |
| **Interpolation** | O(log log n) | O(n) | O(1) | Sorted + Uniform |
| **Exponential** | O(log i) | O(log i) | O(1) | Sorted |

---

## 💡 Key Strategies

### 1. Binary Search
**Goal**: Find target in sorted array.
**Rule**: `mid = low + (high - low) / 2`.
**Variants**:
- **Lower Bound**: First element >= target.
- **Upper Bound**: First element > target.

### 2. Binary Search on Answer
**Goal**: Find min/max value that satisfies condition.
**Rule**: If `check(x)` is true, try smaller/larger.
**Pattern**: Monotonicity (FFFFTTTT).

### 3. Two Pointers (Related)
**Goal**: Find pair with sum, etc.
**Rule**: Start at ends, move towards center.

---

## ⚡ Quick Decision Guide

- **Unsorted?** → Linear Search.
- **Sorted?** → Binary Search.
- **Infinite Array?** → Exponential Search.
- **Uniform Distribution?** → Interpolation Search.
- **Peak Finding?** → Ternary Search / Binary Search.
- **Min/Max Optimization?** → Binary Search on Answer.

---

## 📝 Code Snippets

### Binary Search (Standard)
```cpp
while (l <= r) {
    int m = l + (r - l) / 2;
    if (arr[m] == x) return m;
    if (arr[m] < x) l = m + 1;
    else r = m - 1;
}
```

### Lower Bound
```cpp
int ans = n;
while (l <= r) {
    int m = l + (r - l) / 2;
    if (arr[m] >= x) {
        ans = m;
        r = m - 1;
    } else {
        l = m + 1;
    }
}
```
