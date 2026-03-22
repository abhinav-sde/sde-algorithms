# 0/1 Knapsack Pattern

## 📌 Pattern Recognition

**Key Characteristics:**
- Binary choice for each item: include or exclude
- State: `dp[i][w]` = max value using first i items with weight limit w
- Cannot break items (vs Unbounded where items can be used multiple times)
- Classic optimization problem

**When to Use:**
- Subset selection problems
- Partition problems
- Target sum problems
- Keywords: "subset", "partition", "target", "include/exclude"

---

## 🎯 Core Problems (30 Problems)

### Easy (5)
1. **Subset Sum** - Can make target sum?
2. **Equal Sum Partition** - Partition into equal sums?
3. **Count of Subset Sum** - Count subsets with given sum
4. **Minimum Subset Sum Difference** - Minimize difference
5. **Target Sum** (LC 494) - Assign +/- to reach target

### Medium (20)
6. ✅ **0/1 Knapsack** - Classic problem
7. ✅ **Partition Equal Subset Sum** (LC 416)
8. **Last Stone Weight II** (LC 1049)
9. **Ones and Zeroes** (LC 474)
10. **Profitable Schemes** (LC 879)
11. **Tallest Billboard** (LC 956)
12. **Number of Dice Rolls** (LC 1155)
13. **Partition to K Equal Sum Subsets** (LC 698)
14. **Shopping Offers** (LC 638)
15. **2 Keys Keyboard** (LC 650)
16. **4 Keys Keyboard** (LC 651)
17. **Minimum Swaps** (LC 801)
18. **Domino and Tromino Tiling** (LC 790)
19. **Knight Dialer** (LC 935)
20. **Out of Boundary Paths** (LC 576)
21. **Freedom Trail** (LC 514)
22. **Soup Servings** (LC 808)
23. **Champagne Tower** (LC 799)
24. **New 21 Game** (LC 837)
25. **Minimum Cost For Tickets** (LC 983)

### Hard (5)
26. **Minimum Number of Refueling Stops** (LC 871)
27. **Super Egg Drop** (LC 887)
28. **Number of Music Playlists** (LC 920)
29. **Minimum Skips to Arrive** (LC 1883)
30. **Maximize Score After N Operations** (LC 1799)

---

## 📝 Pattern Template

### State Definition
```cpp
dp[i][w] = maximum value using first i items with weight limit w
```

### Recurrence Relation
```cpp
if (weight[i-1] <= w) {
    // Can include item i
    dp[i][w] = max(
        dp[i-1][w],                    // Exclude item i
        value[i-1] + dp[i-1][w-weight[i-1]]  // Include item i
    );
} else {
    // Cannot include item i
    dp[i][w] = dp[i-1][w];
}
```

### Base Cases
```cpp
dp[0][w] = 0  // No items, value = 0
dp[i][0] = 0  // No capacity, value = 0
```

---

## 🔄 All Approaches

### 1. Recursive (Understanding)
```cpp
int knapsack(int W, vector<int>& wt, vector<int>& val, int n) {
    if (n == 0 || W == 0) return 0;
    
    if (wt[n-1] > W)
        return knapsack(W, wt, val, n-1);
    
    return max(
        knapsack(W, wt, val, n-1),  // Exclude
        val[n-1] + knapsack(W - wt[n-1], wt, val, n-1)  // Include
    );
}
```

### 2. Memoization (Top-Down)
```cpp
int knapsack(int W, vector<int>& wt, vector<int>& val, int n, 
             vector<vector<int>>& memo) {
    if (n == 0 || W == 0) return 0;
    if (memo[n][W] != -1) return memo[n][W];
    
    if (wt[n-1] > W)
        memo[n][W] = knapsack(W, wt, val, n-1, memo);
    else
        memo[n][W] = max(
            knapsack(W, wt, val, n-1, memo),
            val[n-1] + knapsack(W - wt[n-1], wt, val, n-1, memo)
        );
    
    return memo[n][W];
}
```

### 3. Tabulation (Bottom-Up)
```cpp
int knapsack(int W, vector<int>& wt, vector<int>& val, int n) {
    vector<vector<int>> dp(n+1, vector<int>(W+1, 0));
    
    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {
            if (wt[i-1] <= w)
                dp[i][w] = max(dp[i-1][w], 
                              val[i-1] + dp[i-1][w - wt[i-1]]);
            else
                dp[i][w] = dp[i-1][w];
        }
    }
    return dp[n][W];
}
```

### 4. Space Optimized (1D Array)
```cpp
int knapsack(int W, vector<int>& wt, vector<int>& val, int n) {
    vector<int> dp(W+1, 0);
    
    for (int i = 0; i < n; i++) {
        // Traverse from right to left to avoid overwriting
        for (int w = W; w >= wt[i]; w--) {
            dp[w] = max(dp[w], val[i] + dp[w - wt[i]]);
        }
    }
    return dp[W];
}
```

---

## 🎯 Problem Variations

### 1. Subset Sum (Boolean)
```cpp
// Can we make sum S?
dp[i][s] = dp[i-1][s] || dp[i-1][s - arr[i-1]]
```

### 2. Count Subsets
```cpp
// How many subsets sum to S?
dp[i][s] = dp[i-1][s] + dp[i-1][s - arr[i-1]]
```

### 3. Partition Equal Subset
```cpp
// Can partition into two equal sums?
totalSum = sum(arr)
if (totalSum % 2 != 0) return false
return subsetSum(arr, totalSum/2)
```

### 4. Minimum Subset Sum Difference
```cpp
// Find minimum |sum1 - sum2|
// Calculate all possible sums using subset sum
// Answer = min(|totalSum - 2*sum|) for all possible sums
```

### 5. Target Sum (Assign +/-)
```cpp
// Transform to subset sum:
// sum(positive) - sum(negative) = target
// sum(positive) + sum(negative) = totalSum
// => sum(positive) = (target + totalSum) / 2
```

---

## 🔑 Key Insights

1. **0/1 vs Unbounded**: 
   - 0/1: Each item used at most once
   - Unbounded: Each item can be used multiple times

2. **Space Optimization**:
   - Traverse weight from right to left
   - Prevents using same item twice

3. **Subset Problems**:
   - Usually variations of 0/1 knapsack
   - Transform problem to find if subset exists

4. **Item Tracking**:
   - Backtrack through DP table
   - Check if value came from including item

---

## 💡 Interview Tips

1. **Identify Pattern**: Look for "include/exclude" decisions
2. **State Definition**: Clearly define what dp[i][w] represents
3. **Space Optimization**: Always mention 1D array optimization
4. **Variations**: Know how to modify for count/boolean/min problems
5. **Complexity**: O(n*W) time, O(W) space optimized

---

## 🏆 Must-Solve Problems

1. **0/1 Knapsack** - Foundation
2. **Subset Sum** - Boolean variant
3. **Partition Equal Subset Sum** - LeetCode favorite
4. **Target Sum** - Transform to subset sum
5. **Minimum Subset Sum Difference** - Optimization variant

**Master these 5, and you'll handle all 0/1 knapsack problems!**

---

## ⚡ Common Mistakes

❌ Using 1D array but traversing left to right (overwrites values)  
❌ Confusing 0/1 with unbounded knapsack  
❌ Wrong base case initialization  
❌ Not handling weight > capacity case  
❌ Forgetting to check if transformation is valid (e.g., target sum)

---

## 📊 Complexity Analysis

| Approach | Time | Space | Notes |
|----------|------|-------|-------|
| Recursive | O(2^n) | O(n) | Too slow |
| Memoization | O(n*W) | O(n*W) | Top-down |
| Tabulation | O(n*W) | O(n*W) | Bottom-up |
| Space Optimized | O(n*W) | O(W) | **Best** |
