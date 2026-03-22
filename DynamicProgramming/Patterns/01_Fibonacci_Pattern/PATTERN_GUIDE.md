# Fibonacci Pattern (1D Linear DP)

## 📌 Pattern Recognition

**Key Characteristics:**
- State depends on previous 1-2 states: `dp[i] = f(dp[i-1], dp[i-2])`
- Linear progression through array/sequence
- Usually O(n) time, O(1) space after optimization

**When to Use:**
- Problem involves counting ways
- Each step has limited choices (1 or 2 steps)
- Current state depends on immediate previous states
- Keywords: "stairs", "ways to reach", "fibonacci-like"

---

## 🎯 Core Problems (15 Problems)

### Easy (8)
1. ✅ **Fibonacci Number** (LC 509) - Classic
2. ✅ **Climbing Stairs** (LC 70) - Most Important
3. **N-th Tribonacci** (LC 1137)
4. **Min Cost Climbing Stairs** (LC 746)
5. **House Robber** (LC 198)
6. **Divisor Game** (LC 1025)
7. **Get Maximum in Generated Array** (LC 1646)
8. **Counting Bits** (LC 338)

### Medium (7)
9. **House Robber II** (LC 213) - Circular array
10. **Delete and Earn** (LC 740)
11. **Decode Ways** (LC 91)
12. **Integer Break** (LC 343)
13. **Wiggle Subsequence** (LC 376)
14. **Domino and Tromino Tiling** (LC 790)
15. **Knight Dialer** (LC 935)

---

## 📝 Pattern Template

### Recursive (Understanding)
```cpp
int solve(int n) {
    if (n <= 1) return n;  // Base case
    return solve(n-1) + solve(n-2);  // Recurrence
}
```

### Memoization (Top-Down)
```cpp
int solve(int n, vector<int>& memo) {
    if (n <= 1) return n;
    if (memo[n] != -1) return memo[n];
    memo[n] = solve(n-1, memo) + solve(n-2, memo);
    return memo[n];
}
```

### Tabulation (Bottom-Up)
```cpp
int solve(int n) {
    if (n <= 1) return n;
    vector<int> dp(n+1);
    dp[0] = 0; dp[1] = 1;
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}
```

### Space Optimized (Best)
```cpp
int solve(int n) {
    if (n <= 1) return n;
    int prev2 = 0, prev1 = 1;
    for (int i = 2; i <= n; i++) {
        int curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}
```

---

## 🔑 Key Insights

1. **State Definition**: `dp[i]` = answer at position i
2. **Transition**: Usually `dp[i] = dp[i-1] + dp[i-2]` or similar
3. **Base Cases**: Usually `dp[0]` and `dp[1]`
4. **Space Optimization**: Only need last 2 values → O(1) space

---

## 💡 Variations

### Two Choices Pattern
```cpp
// Climbing Stairs: 1 or 2 steps
dp[i] = dp[i-1] + dp[i-2]
```

### Three Choices Pattern
```cpp
// Tribonacci: sum of last 3
dp[i] = dp[i-1] + dp[i-2] + dp[i-3]
```

### Max/Min Pattern
```cpp
// House Robber: rob or skip
dp[i] = max(dp[i-1], dp[i-2] + arr[i])
```

### Circular Array
```cpp
// House Robber II
// Solve twice: [0...n-2] and [1...n-1]
```

---

## 🎓 Interview Tips

1. **Always start with recursive solution** - Shows understanding
2. **Add memoization** - Shows optimization thinking
3. **Convert to tabulation** - Shows implementation skill
4. **Optimize space** - Shows mastery
5. **Explain state transition clearly**

---

## 📚 Related Patterns

- **Grid DP**: 2D version of fibonacci pattern
- **Knapsack**: Include/exclude decisions
- **String DP**: Similar state transitions

---

## ⚡ Common Mistakes

❌ Wrong base cases  
❌ Off-by-one errors in loop  
❌ Not handling edge cases (n=0, n=1)  
❌ Forgetting to initialize dp array  
❌ Wrong space optimization (overwriting needed values)

---

## 🏆 Must-Solve Problems

1. **Climbing Stairs** - Foundation
2. **House Robber** - Max/min variant
3. **Decode Ways** - Conditional transitions
4. **Min Cost Climbing Stairs** - Cost optimization

**Master these 4, and you'll handle all fibonacci pattern problems!**
