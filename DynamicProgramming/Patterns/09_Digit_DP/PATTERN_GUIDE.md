# Digit DP Pattern

## 📌 Pattern Recognition

**Key Characteristics:**
- Counting numbers with specific properties
- Range queries: count numbers in [L, R]
- State: `dp[pos][tight][other_constraints]`
- Build number digit by digit
- Very specific pattern, less common

**When to Use:**
- Count numbers with constraints
- Range [L, R] queries
- Digit-level properties
- Keywords: "count numbers", "digits", "range [L, R]"

---

## 🎯 Core Problems (10 Problems)

### Medium (5)
1. ✅ **Count Numbers with Unique Digits** (LC 357)
2. **Numbers At Most N Given Digit Set** (LC 902)
3. **Rotated Digits** (LC 788)
4. **Numbers With Repeated Digits** (LC 1012)
5. **Non-negative Integers without Consecutive Ones** (LC 600)

### Hard (5)
6. **Count Special Integers** (LC 2376)
7. **Number of Digit One** (LC 233)
8. **Digit Count in Range** (LC 1067)
9. **Confusing Number II** (LC 1088)
10. **Count Integers in Intervals** (LC 2276)

---

## 📝 Pattern Template

```cpp
// State: dp[pos][tight][started][other]
// pos: current position
// tight: whether we're bounded by limit
// started: whether we've placed non-zero digit

int digitDP(string num, int pos, bool tight, bool started, 
            vector<vector<int>>& dp) {
    // Base case
    if (pos == num.length()) {
        return started ? 1 : 0;
    }
    
    if (dp[pos][tight] != -1) return dp[pos][tight];
    
    int limit = tight ? (num[pos] - '0') : 9;
    int result = 0;
    
    for (int digit = 0; digit <= limit; digit++) {
        bool newTight = tight && (digit == limit);
        bool newStarted = started || (digit != 0);
        
        result += digitDP(num, pos + 1, newTight, newStarted, dp);
    }
    
    return dp[pos][tight] = result;
}

// Count in range [L, R]
int countInRange(int L, int R) {
    return count(R) - count(L - 1);
}
```

---

## 🔑 Key Concepts

1. **Tight Constraint**: Are we bounded by the limit?
2. **Leading Zeros**: Handle numbers like 007 vs 7
3. **Position**: Build number left to right
4. **Range Query**: count(R) - count(L-1)

---

## 💡 Common Variations

### 1. Unique Digits
```cpp
// Add state: used digits (bitmask)
dp[pos][tight][mask]
```

### 2. Sum of Digits
```cpp
// Add state: current sum
dp[pos][tight][sum]
```

### 3. Divisibility
```cpp
// Add state: remainder
dp[pos][tight][remainder]
```

---

## 🎓 Interview Tips

1. **Rare Pattern**: Not common in interviews
2. **Template-based**: Learn the template
3. **State Design**: Key is defining right states
4. **Range Trick**: Always use count(R) - count(L-1)

---

## 🏆 Must-Solve

1. **Count Numbers with Unique Digits** - Foundation
2. **Numbers At Most N Given Digit Set** - Classic

---

## ⚡ Complexity

- **Time**: O(d * 2 * states) where d = digits
- **Space**: O(d * states)
- Usually: O(18 * 2 * 1024) for 64-bit numbers
