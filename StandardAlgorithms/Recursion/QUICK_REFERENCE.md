# Recursion - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Algorithm | Time | Space | Note |
|-----------|------|-------|------|
| **Factorial** | O(n) | O(n) | Stack depth n |
| **Fibonacci (Naive)** | O(2^n) | O(n) | Exponential! |
| **Power(x, n)** | O(log n) | O(log n) | Divide & Conquer |
| **Permutations** | O(n!) | O(n) | Factorial growth |
| **Subsets** | O(2^n) | O(n) | Exponential growth |
| **N-Queens** | O(N!) | O(N) | Very slow for N>15 |

---

## 💡 Key Strategies

### 1. Divide and Conquer
**Goal**: Solve subproblems and merge.
**Example**: Merge Sort, Quick Sort, Pow(x, n).
**Pattern**: `T(n) = 2T(n/2) + O(n)`.

### 2. Backtracking
**Goal**: Explore all valid paths.
**Pattern**:
```cpp
// Choose
path.add(x);
// Explore
backtrack();
// Unchoose
path.removeLast();
```

### 3. Memoization (Top-Down DP)
**Goal**: Optimize recursion by caching.
**Pattern**:
```cpp
if (memo[n] != -1) return memo[n];
memo[n] = recurse();
return memo[n];
```

---

## ⚡ Quick Decision Guide

- **All combinations?** → Backtracking.
- **Optimization?** → Recursion + Memoization (DP).
- **Tree/Graph traversal?** → DFS (Recursion).
- **Infinite loop?** → Check Base Case.

---

## 📝 Code Snippets

### Backtracking Template
```cpp
void backtrack(int start, vector<int>& path) {
    result.push_back(path);
    for (int i = start; i < n; i++) {
        path.push_back(nums[i]);
        backtrack(i + 1, path);
        path.pop_back();
    }
}
```
