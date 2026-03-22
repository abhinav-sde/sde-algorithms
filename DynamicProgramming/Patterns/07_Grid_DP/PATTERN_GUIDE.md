# Grid DP (2D Matrix) Pattern

## 📌 Pattern Recognition

**Key Characteristics:**
- 2D grid/matrix traversal
- State: `dp[i][j]` = answer at cell (i, j)
- Move from neighbors (up, left, diagonal)
- Can optimize to O(n) space

**When to Use:**
- Grid/matrix problems
- Path finding
- 2D state space
- Keywords: "grid", "matrix", "path", "2D array"

---

## 🎯 Core Problems (35 Problems)

### Easy (5)
1. ✅ **Unique Paths** (LC 62)
2. **Unique Paths II** (LC 63)
3. **Minimum Path Sum** (LC 64)
4. **Range Sum Query 2D** (LC 304)
5. **Maximal Square** (LC 221)

### Medium (25)
6. **Triangle** (LC 120)
7. **Dungeon Game** (LC 174)
8. **Cherry Pickup** (LC 741)
9. **Cherry Pickup II** (LC 1463)
10. **Minimum Falling Path Sum** (LC 931)
11. **Maximal Rectangle** (LC 85)
12. **Count Square Submatrices** (LC 1277)
13. **Paint House** (LC 256)
14. **Paint House II** (LC 265)
15. **Paint House III** (LC 1473)
16-35. **Stone Game series, etc.**

### Hard (5)
31. **Largest Rectangle in Histogram** (LC 84)
32. **Count Different Palindromic Subsequences** (LC 730)
33. **Number of Ways to Stay in Same Place** (LC 1269)
34. **Minimum Cost to Cut a Stick** (LC 1547)
35. **Minimum Cost to Merge Stones** (LC 1000)

---

## 📝 Template

```cpp
for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        if (i == 0 && j == 0) {
            dp[i][j] = grid[i][j];
        } else {
            dp[i][j] = grid[i][j] + 
                      min(dp[i-1][j], dp[i][j-1]);
        }
    }
}
```

### Space Optimized
```cpp
vector<int> dp(n);
for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        if (j == 0) dp[j] += grid[i][j];
        else dp[j] = grid[i][j] + min(dp[j], dp[j-1]);
    }
}
```

---

## 🏆 Must-Solve: Unique Paths + Min Path Sum + Dungeon Game
