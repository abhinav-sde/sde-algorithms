# Bitmask DP Pattern

## 📌 Pattern Recognition

**Key Characteristics:**
- State represented using bitmask
- State: `dp[mask][other_params]`
- Subset/permutation enumeration
- Usually involves visiting/selecting items
- Exponential state space: O(2^n)

**When to Use:**
- Small n (usually n ≤ 20)
- Need to track which items used/visited
- Subset/permutation problems
- Keywords: "visit all", "assign", "subset", "permutation"

---

## 🎯 Core Problems (10 Problems)

### Medium (5)
1. ✅ **Shortest Path Visiting All Nodes** (LC 847)
2. **Number of Ways to Wear Different Hats** (LC 1434)
3. **Maximum Students Taking Exam** (LC 1349)
4. **Minimum Cost to Connect Two Groups** (LC 1595)
5. **Parallel Courses II** (LC 1494)

### Hard (5)
6. **Traveling Salesman Problem** (Classic)
7. **Assignment Problem** (Classic)
8. **Distribute Repeating Integers** (LC 1655)
9. **Minimum XOR Sum of Two Arrays** (LC 1879)
10. **Maximum Compatibility Score Sum** (LC 1947)

---

## 📝 Pattern Template

```cpp
// State: dp[mask] = answer for subset represented by mask
// mask: bitmask where bit i = 1 means item i is included

int bitmaskDP(int n) {
    vector<int> dp(1 << n, INF);
    dp[0] = 0;  // Base case: empty set
    
    for (int mask = 0; mask < (1 << n); mask++) {
        // Try adding each item not in current mask
        for (int i = 0; i < n; i++) {
            if (!(mask & (1 << i))) {  // If i not in mask
                int newMask = mask | (1 << i);  // Add i
                dp[newMask] = min(dp[newMask], dp[mask] + cost[i]);
            }
        }
    }
    
    return dp[(1 << n) - 1];  // All items included
}
```

---

## 🔑 Bitmask Operations

```cpp
// Check if i-th bit is set
if (mask & (1 << i))

// Set i-th bit
mask | (1 << i)

// Clear i-th bit
mask & ~(1 << i)

// Toggle i-th bit
mask ^ (1 << i)

// Count set bits
__builtin_popcount(mask)

// Iterate over all subsets of mask
for (int sub = mask; sub > 0; sub = (sub - 1) & mask)
```

---

## 💡 Common Patterns

### 1. TSP (Traveling Salesman)
```cpp
// dp[mask][i] = min cost to visit cities in mask, ending at i
dp[mask][i] = min(dp[prevMask][j] + dist[j][i])
```

### 2. Assignment Problem
```cpp
// dp[mask] = min cost to assign first k items to k people
// where mask represents which people are assigned
```

### 3. Subset Sum with Bitmask
```cpp
// dp[mask] = can we make sum using items in mask?
```

---

## 🎓 Interview Tips

1. **Constraint Check**: Only works for small n (≤ 20)
2. **State Design**: What does each bit represent?
3. **Transitions**: How to move between states?
4. **Base Case**: Usually empty set (mask = 0)
5. **Final Answer**: Usually full set (mask = 2^n - 1)

---

## 🏆 Must-Solve

1. **Shortest Path Visiting All Nodes** - Foundation
2. **Traveling Salesman** - Classic
3. **Assignment Problem** - Classic

---

## ⚡ Complexity

- **Time**: O(2^n * n) to O(2^n * n²)
- **Space**: O(2^n) to O(2^n * n)
- **Constraint**: n ≤ 20 (sometimes 15)

---

## 🔍 When NOT to Use

❌ n > 20 (too slow)  
❌ Can solve with greedy/other DP  
❌ No need to track subsets  
❌ Order doesn't matter (use regular DP)

---

## 📊 Comparison

| Pattern | State | Constraint | Use Case |
|---------|-------|------------|----------|
| Bitmask DP | O(2^n) | n ≤ 20 | Subsets/permutations |
| Regular DP | O(n) | Any n | Sequential |
| Backtracking | - | Small n | Generate all |
