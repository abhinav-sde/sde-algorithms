# LCS (Longest Common Subsequence) Pattern

## 📌 Pattern Recognition

**Key Characteristics:**
- Two sequences (strings/arrays) comparison
- State: `dp[i][j]` = answer for s1[0..i] and s2[0..j]
- Match/mismatch decisions
- Can optimize to O(min(m,n)) space

**When to Use:**
- Two strings/sequences involved
- Finding common elements
- Edit operations
- Keywords: "common", "edit", "match", "two strings"

---

## 🎯 Core Problems (25 Problems)

### Easy-Medium (15)
1. ✅ **Longest Common Subsequence** (LC 1143)
2. ✅ **Edit Distance** (LC 72)
3. **Delete Operation for Two Strings** (LC 583)
4. **Minimum ASCII Delete Sum** (LC 712)
5. **Shortest Common Supersequence** (LC 1092)
6. **Longest Palindromic Subsequence** (LC 516)
7. **Distinct Subsequences** (LC 115)
8. **Interleaving String** (LC 97)
9. **Maximum Length of Repeated Subarray** (LC 718)
10. **Uncrossed Lines** (LC 1035)
11. **Longest String Chain** (LC 1048)
12. **Longest Common Substring**
13. **Longest Repeating Subsequence**
14. **Minimum Insertions to Make Palindrome**
15. **Print LCS**

### Hard (10)
16. **Regular Expression Matching** (LC 10)
17. **Wildcard Matching** (LC 44)
18. **Minimum Window Subsequence** (LC 727)
19. **Shortest Way to Form String** (LC 1055)
20. **Number of Matching Subsequences** (LC 792)
21. **Count Different Palindromic Subsequences** (LC 730)
22. **Minimum Insertions to Balance Parentheses** (LC 1541)
23. **Minimum Number of Removals to Make Mountain Array** (LC 1671)
24. **Scramble String** (LC 87)
25. **Distinct Subsequences II** (LC 940)

---

## 📝 Pattern Template

### State Definition
```cpp
dp[i][j] = LCS length of s1[0..i-1] and s2[0..j-1]
```

### Recurrence
```cpp
if (s1[i-1] == s2[j-1]) {
    dp[i][j] = 1 + dp[i-1][j-1];  // Match
} else {
    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);  // Take best
}
```

### Base Cases
```cpp
dp[0][j] = 0  // Empty s1
dp[i][0] = 0  // Empty s2
```

---

## 🔄 Common Variations

### 1. Edit Distance
```cpp
// Match: dp[i-1][j-1]
// Insert: dp[i][j-1] + 1
// Delete: dp[i-1][j] + 1
// Replace: dp[i-1][j-1] + 1
```

### 2. Longest Palindromic Subsequence
```cpp
// LPS(s) = LCS(s, reverse(s))
```

### 3. Shortest Common Supersequence
```cpp
// SCS length = m + n - LCS
```

### 4. Minimum Deletions
```cpp
// Min deletions = m + n - 2*LCS
```

---

## 🏆 Must-Solve: LCS + Edit Distance
