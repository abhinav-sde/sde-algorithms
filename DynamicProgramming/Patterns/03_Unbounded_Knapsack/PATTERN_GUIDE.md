# Unbounded Knapsack Pattern

## 📌 Pattern Recognition

**Key Characteristics:**
- Can use each item **unlimited times** (vs 0/1 where each item used once)
- State: `dp[i]` = best answer for amount/target i
- Similar to 0/1 but can revisit same item
- Usually 1D DP is sufficient

**When to Use:**
- Unlimited supply of items
- Can make combinations with repetition
- Keywords: "coin change", "combinations", "unlimited", "infinite supply"

---

## 🎯 Core Problems (20 Problems)

### Easy (5)
1. ✅ **Coin Change** (LC 322) - Min coins for amount
2. ✅ **Coin Change II** (LC 518) - Count ways
3. **Perfect Squares** (LC 279)
4. **Climbing Stairs** (with variable steps)
5. **Minimum Cost For Tickets** (LC 983)

### Medium (12)
6. **Integer Break** (LC 343)
7. **Combination Sum IV** (LC 377)
8. **Unique Binary Search Trees** (LC 96)
9. **Decode Ways** (LC 91)
10. **Number of Ways to Earn Points** (LC 2585)
11. **Count Ways to Build Rooms** (LC 1916)
12. **Number of Ways to Separate Numbers** (LC 1977)
13. **Maximum Value of K Coins** (LC 2218)
14. **Painting the Walls** (LC 2742)
15. **Rod Cutting Problem**
16. **Unbounded Knapsack** (Classic)
17. **Minimum Cost to Fill Bag**

### Hard (3)
18. **Count Vowels Permutation** (LC 1220)
19. **Number of Ways to Reorder Array** (LC 1830)
20. **Count Fertile Pyramids** (LC 2088)

---

## 📝 Pattern Template

### Difference from 0/1 Knapsack

**0/1 Knapsack** (Each item once):
```cpp
for (int i = 0; i < n; i++) {
    for (int w = W; w >= weight[i]; w--) {  // Right to left
        dp[w] = max(dp[w], value[i] + dp[w - weight[i]]);
    }
}
```

**Unbounded Knapsack** (Unlimited items):
```cpp
for (int i = 0; i < n; i++) {
    for (int w = weight[i]; w <= W; w++) {  // Left to right
        dp[w] = max(dp[w], value[i] + dp[w - weight[i]]);
    }
}
```

**KEY DIFFERENCE**: Direction of inner loop!

---

## 🔄 Classic Problems

### 1. Coin Change (Minimum Coins)
```cpp
// dp[i] = minimum coins needed for amount i
vector<int> dp(amount + 1, INT_MAX);
dp[0] = 0;

for (int coin : coins) {
    for (int i = coin; i <= amount; i++) {
        if (dp[i - coin] != INT_MAX) {
            dp[i] = min(dp[i], dp[i - coin] + 1);
        }
    }
}
return dp[amount] == INT_MAX ? -1 : dp[amount];
```

### 2. Coin Change II (Count Ways)
```cpp
// dp[i] = number of ways to make amount i
vector<int> dp(amount + 1, 0);
dp[0] = 1;

for (int coin : coins) {
    for (int i = coin; i <= amount; i++) {
        dp[i] += dp[i - coin];
    }
}
return dp[amount];
```

### 3. Rod Cutting (Maximum Profit)
```cpp
// dp[i] = maximum profit for rod of length i
vector<int> dp(n + 1, 0);

for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
        dp[i] = max(dp[i], price[j-1] + dp[i-j]);
    }
}
return dp[n];
```

---

## 🔑 Key Insights

1. **Order Matters**:
   - **Combinations**: Loop coins first → `[1,2]` and `[2,1]` counted once
   - **Permutations**: Loop amount first → `[1,2]` and `[2,1]` counted separately

2. **Left to Right**:
   - Allows using same item multiple times
   - Current iteration can use updated values

3. **Initialization**:
   - `dp[0] = 0` for minimum problems
   - `dp[0] = 1` for counting problems

4. **2D to 1D**:
   - Usually can optimize to 1D array
   - Only need current state, not history

---

## 💡 Combinations vs Permutations

### Combinations (Order doesn't matter)
```cpp
// Loop items first
for (int coin : coins) {
    for (int i = coin; i <= amount; i++) {
        dp[i] += dp[i - coin];
    }
}
// Result: [1,2] and [2,1] counted as same
```

### Permutations (Order matters)
```cpp
// Loop amount first
for (int i = 1; i <= amount; i++) {
    for (int coin : coins) {
        if (i >= coin) {
            dp[i] += dp[i - coin];
        }
    }
}
// Result: [1,2] and [2,1] counted separately
```

---

## 🎓 Interview Tips

1. **Identify Unbounded**: Look for "unlimited", "infinite supply"
2. **Choose Order**: Combinations or permutations?
3. **Loop Direction**: Left to right (vs 0/1's right to left)
4. **State Definition**: Usually `dp[amount]` not `dp[i][amount]`
5. **Optimization**: Almost always can use 1D array

---

## 🏆 Must-Solve Problems

1. **Coin Change** - Minimum coins (foundation)
2. **Coin Change II** - Count ways (combinations)
3. **Combination Sum IV** - Count ways (permutations)
4. **Rod Cutting** - Maximum profit
5. **Perfect Squares** - Minimum squares to sum

**Master these 5, and you'll handle all unbounded knapsack problems!**

---

## ⚡ Common Mistakes

❌ Using right-to-left loop (that's for 0/1!)  
❌ Confusing combinations with permutations  
❌ Wrong initialization (0 vs 1 vs INT_MAX)  
❌ Not handling INT_MAX in minimum problems  
❌ Forgetting base case dp[0]

---

## 📊 Complexity

| Problem Type | Time | Space | Notes |
|-------------|------|-------|-------|
| Min Coins | O(n*amount) | O(amount) | n = coins |
| Count Ways | O(n*amount) | O(amount) | Combinations |
| Permutations | O(amount²*n) | O(amount) | Order matters |
| Rod Cutting | O(n²) | O(n) | n = length |

---

## 🔄 Template Code

```cpp
// UNBOUNDED KNAPSACK TEMPLATE
int unboundedKnapsack(int W, vector<int>& wt, vector<int>& val) {
    vector<int> dp(W + 1, 0);
    
    for (int i = 0; i < wt.size(); i++) {
        for (int w = wt[i]; w <= W; w++) {  // Left to right!
            dp[w] = max(dp[w], val[i] + dp[w - wt[i]]);
        }
    }
    
    return dp[W];
}
```
