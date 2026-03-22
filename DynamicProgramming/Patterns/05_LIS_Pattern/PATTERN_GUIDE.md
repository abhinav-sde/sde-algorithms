# LIS (Longest Increasing Subsequence) Pattern

## 📌 Pattern Recognition

**Key Characteristics:**
- Finding longest subsequence with specific property
- State: `dp[i]` = LIS ending at index i
- Can optimize to O(n log n) with binary search
- Ordering/comparison involved

**When to Use:**
- Subsequence with ordering constraint
- Increasing/decreasing pattern
- Keywords: "longest", "increasing", "chain", "sequence"

---

## 🎯 Core Problems (15 Problems)

1. ✅ **Longest Increasing Subsequence** (LC 300)
2. **Number of LIS** (LC 673)
3. **Russian Doll Envelopes** (LC 354)
4. **Maximum Length of Pair Chain** (LC 646)
5. **Largest Divisible Subset** (LC 368)
6. **Longest Arithmetic Subsequence** (LC 1027)
7. **Wiggle Subsequence** (LC 376)
8. **Maximum Height by Stacking Cuboids** (LC 1691)
9. **Minimum Number of Removals to Make Mountain Array** (LC 1671)
10. **Make Array Strictly Increasing** (LC 1187)
11. **Longest Ideal Subsequence** (LC 2370)
12. **Count Increasing Quadruplets** (LC 2552)
13. **Longest Bitonic Subsequence**
14. **Maximum Sum Increasing Subsequence**
15. **Building Bridges**

---

## 📝 Two Approaches

### O(n²) DP
```cpp
for (int i = 0; i < n; i++) {
    dp[i] = 1;
    for (int j = 0; j < i; j++) {
        if (arr[j] < arr[i]) {
            dp[i] = max(dp[i], dp[j] + 1);
        }
    }
}
```

### O(n log n) Binary Search
```cpp
vector<int> tails;
for (int num : nums) {
    auto it = lower_bound(tails.begin(), tails.end(), num);
    if (it == tails.end()) tails.push_back(num);
    else *it = num;
}
return tails.size();
```

---

## 🏆 Must-Solve: LIS + Russian Doll
