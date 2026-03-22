# Dynamic Programming - Quick Reference Cheat Sheet

## 🎯 Pattern Recognition (30 seconds)

| Keywords | Pattern | State | Example |
|----------|---------|-------|---------|
| stairs, ways, fibonacci | **Fibonacci** | `dp[i]` | Climbing Stairs |
| subset, partition, target | **0/1 Knapsack** | `dp[i][w]` | Partition Equal |
| coin, unlimited, infinite | **Unbounded** | `dp[i]` | Coin Change |
| two strings, edit, common | **LCS** | `dp[i][j]` | Edit Distance |
| increasing, longest, chain | **LIS** | `dp[i]` | LIS |
| split, optimal partition | **Partition** | `dp[i][j]` | Matrix Chain |
| grid, path, matrix | **Grid** | `dp[i][j]` | Unique Paths |
| tree, binary tree, subtree | **Tree DP** | `dp[node]` | House Robber III |
| count numbers, digits | **Digit DP** | `dp[pos][tight]` | Count Unique |
| visit all, assign, subset | **Bitmask** | `dp[mask]` | TSP |

---

## 📝 State Definitions

```cpp
// Fibonacci Pattern
dp[i] = answer at position i
dp[i] = dp[i-1] + dp[i-2]

// 0/1 Knapsack
dp[i][w] = max value using first i items, weight w
dp[i][w] = max(dp[i-1][w], val[i] + dp[i-1][w-wt[i]])

// Unbounded Knapsack
dp[i] = min/max/count for amount i
dp[i] = dp[i] + dp[i-coin]  // Can reuse

// LCS
dp[i][j] = LCS of s1[0..i], s2[0..j]
if (s1[i] == s2[j]) dp[i][j] = 1 + dp[i-1][j-1]
else dp[i][j] = max(dp[i-1][j], dp[i][j-1])

// LIS
dp[i] = LIS ending at index i
dp[i] = max(dp[j] + 1) for all j < i where arr[j] < arr[i]

// Partition DP
dp[i][j] = answer for range [i, j]
for k in [i, j): dp[i][j] = min(dp[i][k] + dp[k+1][j] + cost)

// Grid DP
dp[i][j] = answer at cell (i, j)
dp[i][j] = grid[i][j] + min(dp[i-1][j], dp[i][j-1])

// Tree DP
dp[node] = {include, exclude}
include = node.val + exclude(children)
exclude = max(include, exclude) for children

// Digit DP
dp[pos][tight][started] = count of valid numbers
Build number digit by digit

// Bitmask DP
dp[mask] = answer for subset represented by mask
Try adding each unvisited item
```

---

## ⚡ Complexity Targets

| Pattern | Time | Space | Space Optimized |
|---------|------|-------|-----------------|
| Fibonacci | O(n) | O(n) | O(1) ✅ |
| 0/1 Knapsack | O(n*W) | O(n*W) | O(W) ✅ |
| Unbounded | O(n*W) | O(W) | O(W) ✅ |
| LCS | O(m*n) | O(m*n) | O(min(m,n)) ✅ |
| LIS | O(n²) or O(n log n) | O(n) | O(n) ✅ |
| Partition | O(n³) | O(n²) | O(n²) ❌ |
| Grid | O(m*n) | O(m*n) | O(n) ✅ |
| Tree DP | O(n) | O(h) | O(h) ✅ |
| Digit DP | O(d*2^k) | O(d*2^k) | - |
| Bitmask | O(2^n*n) | O(2^n) | - |

---

## 🔄 Approach Progression

```
1. RECURSIVE (Understanding)
   ↓
2. MEMOIZATION (Top-Down DP)
   ↓
3. TABULATION (Bottom-Up DP)
   ↓
4. SPACE OPTIMIZATION (Optimal)
```

**Interview Strategy**: Start with #3, mention #4

---

## 🎯 Top 20 Must-Know Problems

### Foundation (5)
1. **Climbing Stairs** - Fibonacci
2. **Coin Change** - Unbounded
3. **Longest Common Subsequence** - LCS
4. **Longest Increasing Subsequence** - LIS
5. **Unique Paths** - Grid

### Core (10)
6. **House Robber** - Fibonacci variant
7. **0/1 Knapsack** - Classic
8. **Partition Equal Subset** - 0/1 Knapsack
9. **Edit Distance** - LCS variant
10. **Matrix Chain Multiplication** - Partition
11. **Palindrome Partitioning** - Partition
12. **Minimum Path Sum** - Grid
13. **Maximum Subarray** - Kadane's
14. **Word Break** - DP + Hash
15. **Decode Ways** - Fibonacci variant

### Advanced (5)
16. **Burst Balloons** - Partition DP
17. **Russian Doll Envelopes** - LIS variant
18. **House Robber III** - Tree DP
19. **Regular Expression Matching** - LCS variant
20. **Wildcard Matching** - LCS variant

---

## 💡 Quick Decision Tree

```
Is it a tree structure?
├─ Yes → Tree DP
└─ No ↓

Two sequences/strings?
├─ Yes → LCS Pattern
└─ No ↓

Single sequence with ordering?
├─ Yes → LIS Pattern
└─ No ↓

Grid/Matrix?
├─ Yes → Grid DP
└─ No ↓

Subset/Partition problem?
├─ Yes → Knapsack
│   ├─ Each item once? → 0/1 Knapsack
│   └─ Unlimited items? → Unbounded
└─ No ↓

Optimal way to split?
├─ Yes → Partition DP
└─ No ↓

Count numbers with constraints?
├─ Yes → Digit DP
└─ No ↓

Visit/assign all items (n ≤ 20)?
├─ Yes → Bitmask DP
└─ No → Check if it's Fibonacci pattern
```

---

## 🔑 Key Patterns

### Fibonacci
```cpp
dp[i] = dp[i-1] + dp[i-2]
Space: prev2, prev1, curr
```

### Knapsack (0/1 vs Unbounded)
```cpp
// 0/1: Right to left
for (int w = W; w >= wt[i]; w--)
    dp[w] = max(dp[w], val[i] + dp[w-wt[i]])

// Unbounded: Left to right
for (int w = wt[i]; w <= W; w++)
    dp[w] = max(dp[w], val[i] + dp[w-wt[i]])
```

### LCS
```cpp
if (s1[i] == s2[j]) dp[i][j] = 1 + dp[i-1][j-1]
else dp[i][j] = max(dp[i-1][j], dp[i][j-1])
```

### LIS (Binary Search)
```cpp
for (int num : nums) {
    auto it = lower_bound(tails.begin(), tails.end(), num);
    if (it == tails.end()) tails.push_back(num);
    else *it = num;
}
```

---

## ⚠️ Common Mistakes

1. ❌ Wrong loop direction (0/1 vs Unbounded)
2. ❌ Off-by-one errors in indices
3. ❌ Forgetting base cases
4. ❌ Not handling edge cases (n=0, n=1)
5. ❌ Using wrong state definition
6. ❌ Overwriting needed values in space optimization
7. ❌ Confusing include/exclude logic
8. ❌ Not considering all transitions
9. ❌ Wrong initialization (0 vs -1 vs INF)
10. ❌ Forgetting to return/store result

---

## 📊 Interview Time Allocation

| Phase | Time | What to Do |
|-------|------|------------|
| Understanding | 2 min | Read, ask questions, examples |
| Pattern Recognition | 30 sec | Identify which pattern |
| State Definition | 1 min | Define dp[...] clearly |
| Recurrence | 2 min | Write transition formula |
| Code | 8 min | Implement (start with tabulation) |
| Optimize | 2 min | Mention space optimization |
| Test | 2 min | Walk through example |
| **Total** | **15-17 min** | **Per problem** |

---

## 🎓 What to Say in Interview

1. **"This is a [pattern] problem because..."**
2. **"Let me define the state: dp[i] represents..."**
3. **"The recurrence relation is..."**
4. **"Base cases are..."**
5. **"I'll start with tabulation for clarity"**
6. **"This can be space-optimized to O(...)..."**
7. **"Let me trace through the example..."**

---

## 🏆 Pattern Priority for Interviews

**Must Know** (95% coverage):
- Fibonacci ⭐⭐⭐⭐⭐
- 0/1 Knapsack ⭐⭐⭐⭐⭐
- LCS ⭐⭐⭐⭐⭐
- Grid DP ⭐⭐⭐⭐⭐

**Important** (85% coverage):
- Unbounded Knapsack ⭐⭐⭐⭐
- LIS ⭐⭐⭐⭐
- Partition DP ⭐⭐⭐⭐

**Good to Know** (70% coverage):
- Tree DP ⭐⭐⭐
- Bitmask DP ⭐⭐⭐

**Advanced** (50% coverage):
- Digit DP ⭐⭐

---

**Print this and keep it handy during practice! 📄**
