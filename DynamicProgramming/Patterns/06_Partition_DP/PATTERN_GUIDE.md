# Partition DP (Matrix Chain Multiplication Pattern)

## 📌 Pattern Recognition

**Key Characteristics:**
- Try all ways to partition/split
- State: `dp[i][j]` = answer for range [i, j]
- Nested loops with partition point k
- Usually O(n³) time complexity

**When to Use:**
- Optimal way to split/partition
- Range-based problems
- Keywords: "partition", "matrix chain", "burst", "palindrome"

---

## 🎯 Core Problems (20 Problems)

1. ✅ **Matrix Chain Multiplication**
2. ✅ **Palindrome Partitioning** (LC 132)
3. **Burst Balloons** (LC 312)
4. **Minimum Cost Tree From Leaf Values** (LC 1130)
5. **Minimum Score Triangulation** (LC 1039)
6. **Partition Array for Maximum Sum** (LC 1043)
7. **Minimum Cost to Cut a Stick** (LC 1547)
8. **Remove Boxes** (LC 546)
9. **Strange Printer** (LC 664)
10. **Scramble String** (LC 87)
11. **Guess Number Higher or Lower II** (LC 375)
12. **Palindrome Partitioning III** (LC 1278)
13. **Minimum Cost to Merge Stones** (LC 1000)
14. **Allocate Mailboxes** (LC 1478)
15. **Stone Game V** (LC 1563)
16. **Boolean Parenthesization**
17. **Egg Dropping**
18. **Optimal BST**
19. **Word Break II**
20. **Expression Evaluation**

---

## 📝 Template

```cpp
for (int len = 2; len <= n; len++) {
    for (int i = 0; i <= n - len; i++) {
        int j = i + len - 1;
        dp[i][j] = INT_MAX;
        
        for (int k = i; k < j; k++) {
            dp[i][j] = min(dp[i][j], 
                          dp[i][k] + dp[k+1][j] + cost);
        }
    }
}
```

---

## 🏆 Must-Solve: Matrix Chain + Palindrome Partition + Burst Balloons
