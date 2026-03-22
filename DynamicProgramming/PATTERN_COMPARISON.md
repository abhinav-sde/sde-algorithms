# DP Pattern Comparison Chart

## 📊 Complete Pattern Comparison

---

## 🎯 Quick Comparison Table

| Pattern | State | Time | Space | Difficulty | Interview % | When to Use |
|---------|-------|------|-------|------------|-------------|-------------|
| **Fibonacci** | `dp[i]` | O(n) | O(1) | Easy | 95% | Stairs, ways, sequence |
| **0/1 Knapsack** | `dp[i][w]` | O(n*W) | O(W) | Medium | 90% | Subset, partition, each once |
| **Unbounded** | `dp[i]` | O(n*W) | O(W) | Medium | 80% | Coin change, unlimited |
| **LCS** | `dp[i][j]` | O(m*n) | O(min) | Medium | 85% | Two strings, edit |
| **LIS** | `dp[i]` | O(n log n) | O(n) | Medium | 75% | Increasing, longest |
| **Partition** | `dp[i][j]` | O(n³) | O(n²) | Hard | 60% | Optimal split, MCM |
| **Grid** | `dp[i][j]` | O(m*n) | O(n) | Easy | 90% | Matrix, path |
| **Tree DP** | `dp[node]` | O(n) | O(h) | Medium | 40% | Binary tree, subtree |
| **Digit DP** | `dp[pos][tight]` | O(d*2^k) | O(d*2^k) | Hard | 10% | Count numbers |
| **Bitmask** | `dp[mask]` | O(2^n*n) | O(2^n) | Hard | 30% | Visit all, n≤20 |

---

## 🔄 Pattern Relationships

```
Fibonacci (1D)
    ↓
Grid DP (2D Fibonacci)
    ↓
LCS (2D with matching)

0/1 Knapsack
    ↓
Unbounded Knapsack (can reuse)
    ↓
Subset Sum (boolean variant)

LIS (single sequence)
    ↓
LCS (two sequences)

Partition DP
    ↓
Matrix Chain (classic example)
```

---

## 📝 Detailed Comparison

### 1. Fibonacci vs Grid DP

| Aspect | Fibonacci | Grid DP |
|--------|-----------|---------|
| Dimensions | 1D | 2D |
| State | `dp[i]` | `dp[i][j]` |
| Transition | From 1-2 prev | From neighbors |
| Example | Climbing Stairs | Unique Paths |
| Relationship | Grid is 2D Fibonacci | - |

**When Grid reduces to Fibonacci**: Single row/column

---

### 2. 0/1 vs Unbounded Knapsack

| Aspect | 0/1 Knapsack | Unbounded |
|--------|--------------|-----------|
| Item usage | At most once | Unlimited |
| Loop direction | Right to left | Left to right |
| State | `dp[i][w]` | `dp[w]` |
| Example | Partition | Coin Change |
| Space | O(W) | O(W) |

**Key Difference**: Loop direction in space optimization

```cpp
// 0/1: Right to left (can't reuse)
for (int w = W; w >= wt[i]; w--)

// Unbounded: Left to right (can reuse)
for (int w = wt[i]; w <= W; w++)
```

---

### 3. LCS vs LIS

| Aspect | LCS | LIS |
|--------|-----|-----|
| Sequences | Two | One |
| State | `dp[i][j]` | `dp[i]` |
| Optimal Time | O(m*n) | O(n log n) |
| Example | Edit Distance | Russian Doll |
| Relationship | LIS is special case | - |

**Connection**: LIS can be solved as LCS with sorted array

---

### 4. Partition DP vs Others

| Aspect | Partition DP | Regular DP |
|--------|--------------|------------|
| Complexity | O(n³) | O(n) to O(n²) |
| Pattern | Try all splits | Sequential |
| State | Range `[i,j]` | Position `i` |
| Example | Matrix Chain | Fibonacci |
| Difficulty | Hard | Easy-Medium |

**When to use**: "Optimal way to split/partition"

---

## 🎯 Decision Tree

```
START
  |
  ├─ Tree structure? → Tree DP
  |
  ├─ Two sequences? → LCS
  |
  ├─ Grid/Matrix? → Grid DP
  |
  ├─ Subset/Partition?
  │   ├─ Each item once? → 0/1 Knapsack
  │   └─ Unlimited items? → Unbounded
  |
  ├─ Increasing sequence? → LIS
  |
  ├─ Optimal split? → Partition DP
  |
  ├─ Count numbers? → Digit DP
  |
  ├─ Visit all (n≤20)? → Bitmask DP
  |
  └─ Sequential states? → Fibonacci
```

---

## 💡 Pattern Combinations

Some problems combine multiple patterns:

### Fibonacci + Grid
- **Problem**: Minimum Falling Path Sum
- **Why**: Grid with Fibonacci-like transitions

### LCS + Partition
- **Problem**: Palindrome Partitioning
- **Why**: Check palindrome (LCS) + partition

### Knapsack + Grid
- **Problem**: Cherry Pickup
- **Why**: Grid traversal with item collection

### Tree DP + Knapsack
- **Problem**: House Robber III
- **Why**: Tree structure with include/exclude

---

## 🔑 Key Distinguishing Features

### State Dimensions

| Dimensions | Patterns |
|------------|----------|
| 1D | Fibonacci, Unbounded, LIS |
| 2D | 0/1 Knapsack, LCS, Grid, Partition |
| Tree | Tree DP |
| Bitmask | Bitmask DP |

### Optimization Potential

| Pattern | Can Optimize? | From → To |
|---------|---------------|-----------|
| Fibonacci | ✅ Yes | O(n) → O(1) |
| 0/1 Knapsack | ✅ Yes | O(n*W) → O(W) |
| Unbounded | ✅ Yes | Already O(W) |
| LCS | ✅ Yes | O(m*n) → O(min(m,n)) |
| LIS | ✅ Yes | O(n²) → O(n log n) |
| Partition | ❌ No | O(n³) |
| Grid | ✅ Yes | O(m*n) → O(n) |
| Tree DP | ✅ Yes | Already optimal |

---

## 📈 Difficulty Progression

```
Easy → Medium → Hard

Fibonacci → Grid DP → LCS → Partition DP
    ↓         ↓        ↓         ↓
  (1D)      (2D)    (Match)   (Split)

0/1 Knapsack → Unbounded → Subset variants
     ↓
  (Include/Exclude)

LIS → LIS variants → Tree DP
 ↓
(Ordering)

Digit DP, Bitmask DP (Advanced)
```

---

## 🎓 Learning Order

### Beginner (Week 1-2)
1. **Fibonacci** - Foundation
2. **Grid DP** - 2D extension
3. **0/1 Knapsack** - Include/exclude

### Intermediate (Week 3-4)
4. **Unbounded** - Variant
5. **LCS** - Two sequences
6. **LIS** - Ordering

### Advanced (Week 5-6)
7. **Partition DP** - Hard
8. **Tree DP** - Different structure
9. **Digit DP** - Specialized
10. **Bitmask DP** - Exponential

---

## 🏆 Pattern Mastery Checklist

- [ ] **Fibonacci**: Can solve in O(1) space
- [ ] **0/1 Knapsack**: Know loop direction
- [ ] **Unbounded**: Understand difference from 0/1
- [ ] **LCS**: Can space optimize
- [ ] **LIS**: Know binary search approach
- [ ] **Partition**: Understand MCM
- [ ] **Grid**: Can space optimize
- [ ] **Tree DP**: Understand post-order
- [ ] **Digit DP**: Know template
- [ ] **Bitmask**: Know when n≤20

---

## 📊 Pattern Frequency in Interviews

```
Fibonacci:     ████████████████████ 95%
Grid DP:       ██████████████████ 90%
0/1 Knapsack:  ██████████████████ 90%
LCS:           █████████████████ 85%
Unbounded:     ████████████████ 80%
LIS:           ███████████████ 75%
Partition:     ████████████ 60%
Tree DP:       ████████ 40%
Bitmask:       ██████ 30%
Digit DP:      ██ 10%
```

---

**Use this chart to understand relationships between patterns! 📊**
