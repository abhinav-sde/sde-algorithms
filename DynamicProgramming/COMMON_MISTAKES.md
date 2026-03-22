# Common DP Mistakes & How to Avoid Them

## 🎯 Top 20 DP Mistakes

---

## 1️⃣ PATTERN RECOGNITION MISTAKES

### ❌ Mistake: Using Greedy when DP is needed
**Problem**: 0/1 Knapsack solved with greedy (taking highest value/weight ratio)
**Why Wrong**: Greedy doesn't work when items can't be broken
**Fix**: Recognize "each item at most once" → 0/1 Knapsack DP

### ❌ Mistake: Using DP when Greedy works
**Problem**: Activity Selection solved with DP
**Why Wrong**: Greedy choice property holds, DP is overkill
**Fix**: Check if greedy choice property exists first

### ❌ Mistake: Confusing 0/1 with Unbounded Knapsack
**Problem**: Using right-to-left loop for Coin Change
**Why Wrong**: Coin Change allows unlimited coins (unbounded)
**Fix**: 
- 0/1: Each item once → Right to left
- Unbounded: Unlimited items → Left to right

---

## 2️⃣ STATE DEFINITION MISTAKES

### ❌ Mistake: Wrong state parameters
**Problem**: LCS with only `dp[i]` instead of `dp[i][j]`
**Why Wrong**: Need to track position in BOTH strings
**Fix**: Two sequences → Need two indices

### ❌ Mistake: Too many states
**Problem**: `dp[i][j][k][l][m]` with 5 dimensions
**Why Wrong**: Exponential space, likely wrong approach
**Fix**: Rethink problem, usually 1-3 dimensions sufficient

### ❌ Mistake: Missing necessary state
**Problem**: House Robber II without tracking if first house robbed
**Why Wrong**: Circular dependency not captured
**Fix**: Add state for critical information

---

## 3️⃣ BASE CASE MISTAKES

### ❌ Mistake: Wrong base case initialization
```cpp
// WRONG: Minimum problem initialized to 0
vector<int> dp(n, 0);

// RIGHT: Minimum problem initialized to INF
vector<int> dp(n, INT_MAX);
```

### ❌ Mistake: Forgetting base cases
```cpp
// WRONG: No base case
int fib(int n) {
    return fib(n-1) + fib(n-2);  // Infinite recursion!
}

// RIGHT: Base cases included
int fib(int n) {
    if (n <= 1) return n;  // Base case
    return fib(n-1) + fib(n-2);
}
```

### ❌ Mistake: Wrong base case values
```cpp
// WRONG: Counting problem with dp[0] = 0
dp[0] = 0;  // Should be 1!

// RIGHT: One way to make 0
dp[0] = 1;
```

---

## 4️⃣ LOOP DIRECTION MISTAKES

### ❌ Mistake: Wrong loop direction in space optimization
```cpp
// WRONG: 0/1 Knapsack left to right
for (int i = 0; i < n; i++) {
    for (int w = wt[i]; w <= W; w++) {  // WRONG!
        dp[w] = max(dp[w], val[i] + dp[w-wt[i]]);
    }
}

// RIGHT: Right to left
for (int i = 0; i < n; i++) {
    for (int w = W; w >= wt[i]; w--) {  // RIGHT!
        dp[w] = max(dp[w], val[i] + dp[w-wt[i]]);
    }
}
```

**Why**: Left to right uses updated values (unbounded), right to left uses previous row values (0/1)

---

## 5️⃣ INDEX MISTAKES

### ❌ Mistake: Off-by-one errors
```cpp
// WRONG: Accessing out of bounds
for (int i = 1; i <= n; i++) {
    dp[i] = dp[i-1] + arr[i];  // arr[n] doesn't exist!
}

// RIGHT: Correct indexing
for (int i = 1; i <= n; i++) {
    dp[i] = dp[i-1] + arr[i-1];  // arr is 0-indexed
}
```

### ❌ Mistake: Confusing 0-indexed vs 1-indexed
```cpp
// Be consistent!
// Either: dp[0] = base, dp[i] uses arr[i-1]
// Or: dp[1] = base, dp[i] uses arr[i]
```

---

## 6️⃣ SPACE OPTIMIZATION MISTAKES

### ❌ Mistake: Overwriting needed values
```cpp
// WRONG: Overwriting dp[i-1] before using it
for (int i = 1; i < n; i++) {
    dp[i] = dp[i-1] + dp[i-2];  // dp[i-2] already overwritten!
}

// RIGHT: Keep last two values
int prev2 = dp[0], prev1 = dp[1];
for (int i = 2; i < n; i++) {
    int curr = prev1 + prev2;
    prev2 = prev1;
    prev1 = curr;
}
```

---

## 7️⃣ RECURRENCE RELATION MISTAKES

### ❌ Mistake: Missing transitions
```cpp
// WRONG: LCS missing the case when characters don't match
if (s1[i] == s2[j]) {
    dp[i][j] = 1 + dp[i-1][j-1];
}
// Missing: else case!

// RIGHT: All cases covered
if (s1[i] == s2[j]) {
    dp[i][j] = 1 + dp[i-1][j-1];
} else {
    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
}
```

### ❌ Mistake: Wrong transition formula
```cpp
// WRONG: House Robber
dp[i] = max(dp[i-1], dp[i-2]);  // Missing arr[i]!

// RIGHT
dp[i] = max(dp[i-1], arr[i] + dp[i-2]);
```

---

## 8️⃣ EDGE CASE MISTAKES

### ❌ Mistake: Not handling n=0, n=1
```cpp
// WRONG: Crashes for n=0 or n=1
int result = dp[n];

// RIGHT: Handle edge cases
if (n == 0) return 0;
if (n == 1) return arr[0];
```

### ❌ Mistake: Not handling negative numbers
```cpp
// WRONG: Assuming all positive
int maxSum = 0;  // What if all negative?

// RIGHT: Initialize with first element
int maxSum = arr[0];
```

---

## 9️⃣ MEMOIZATION MISTAKES

### ❌ Mistake: Not checking memo before recursion
```cpp
// WRONG: Always recurse
int solve(int n) {
    if (n <= 1) return n;
    memo[n] = solve(n-1) + solve(n-2);  // Recalculates!
    return memo[n];
}

// RIGHT: Check memo first
int solve(int n) {
    if (n <= 1) return n;
    if (memo[n] != -1) return memo[n];  // Check first!
    memo[n] = solve(n-1) + solve(n-2);
    return memo[n];
}
```

### ❌ Mistake: Wrong memo initialization
```cpp
// WRONG: Initialized to 0 (valid answer!)
vector<int> memo(n, 0);

// RIGHT: Initialized to -1 (invalid answer)
vector<int> memo(n, -1);
```

---

## 🔟 COMBINATIONS VS PERMUTATIONS

### ❌ Mistake: Wrong loop order for Coin Change II
```cpp
// WRONG: Permutations (counts [1,2] and [2,1] separately)
for (int i = 1; i <= amount; i++) {
    for (int coin : coins) {
        dp[i] += dp[i-coin];
    }
}

// RIGHT: Combinations (counts [1,2] and [2,1] as same)
for (int coin : coins) {
    for (int i = coin; i <= amount; i++) {
        dp[i] += dp[i-coin];
    }
}
```

---

## 1️⃣1️⃣ INTEGER OVERFLOW

### ❌ Mistake: Not handling overflow
```cpp
// WRONG: Can overflow
if (dp[i-coin] != INT_MAX) {
    dp[i] = dp[i-coin] + 1;  // Overflow if dp[i-coin] = INT_MAX!
}

// RIGHT: Check before adding
if (dp[i-coin] != INT_MAX && dp[i-coin] + 1 < dp[i]) {
    dp[i] = dp[i-coin] + 1;
}
```

---

## 1️⃣2️⃣ RETURN VALUE MISTAKES

### ❌ Mistake: Returning wrong value
```cpp
// WRONG: Returning dp[n] when answer is max of all dp[i]
return dp[n];

// RIGHT: LIS needs max of all
return *max_element(dp.begin(), dp.end());
```

---

## 1️⃣3️⃣ TREE DP MISTAKES

### ❌ Mistake: Processing parent before children
```cpp
// WRONG: Pre-order (parent first)
int solve(TreeNode* node) {
    int result = node->val;  // Process parent first
    result += solve(node->left);
    return result;
}

// RIGHT: Post-order (children first)
int solve(TreeNode* node) {
    int left = solve(node->left);   // Children first
    int right = solve(node->right);
    return node->val + left + right;  // Then parent
}
```

---

## 1️⃣4️⃣ PARTITION DP MISTAKES

### ❌ Mistake: Wrong loop bounds
```cpp
// WRONG: k can equal i or j
for (int k = i; k <= j; k++) {
    dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j]);
}

// RIGHT: k should be strictly between i and j
for (int k = i; k < j; k++) {
    dp[i][j] = min(dp[i][j], dp[i][k] + dp[k+1][j] + cost);
}
```

---

## 1️⃣5️⃣ GRID DP MISTAKES

### ❌ Mistake: Not handling first row/column
```cpp
// WRONG: Assumes dp[i-1][j] always exists
for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        dp[i][j] = grid[i][j] + min(dp[i-1][j], dp[i][j-1]);
        // Crashes when i=0 or j=0!
    }
}

// RIGHT: Handle boundaries
for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        if (i == 0 && j == 0) {
            dp[i][j] = grid[i][j];
        } else if (i == 0) {
            dp[i][j] = grid[i][j] + dp[i][j-1];
        } else if (j == 0) {
            dp[i][j] = grid[i][j] + dp[i-1][j];
        } else {
            dp[i][j] = grid[i][j] + min(dp[i-1][j], dp[i][j-1]);
        }
    }
}
```

---

## 🛠️ DEBUGGING TIPS

1. **Print DP table**: Visualize what's happening
2. **Trace small example**: Walk through n=3 manually
3. **Check base cases**: Are they correct?
4. **Verify transitions**: Is recurrence right?
5. **Test edge cases**: n=0, n=1, negative numbers
6. **Compare approaches**: Recursive vs DP should match
7. **Use assertions**: Assert invariants
8. **Check indices**: Off-by-one errors common

---

## ✅ CHECKLIST BEFORE SUBMITTING

- [ ] Base cases handled correctly
- [ ] Loop bounds correct (no off-by-one)
- [ ] Initialization correct (0 vs -1 vs INF)
- [ ] Loop direction correct (0/1 vs unbounded)
- [ ] Edge cases handled (n=0, n=1, negatives)
- [ ] No integer overflow
- [ ] Returning correct value
- [ ] Space optimization correct (if applicable)
- [ ] Tested with examples
- [ ] Complexity is optimal

---

**Review this before every DP problem! 🎯**
