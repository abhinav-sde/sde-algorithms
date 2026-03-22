# Bitwise - Quick Reference Cheat Sheet

## 📊 Operators Table

| Operator | Name | Example (a=5, b=3) | Result |
|----------|------|--------------------|--------|
| `&` | AND | `0101 & 0011` | `0001` (1) |
| `|` | OR | `0101 | 0011` | `0111` (7) |
| `^` | XOR | `0101 ^ 0011` | `0110` (6) |
| `~` | NOT | `~0101` | `...1010` |
| `<<` | Left Shift | `5 << 1` | `1010` (10) |
| `>>` | Right Shift | `5 >> 1` | `0010` (2) |

---

## 💡 Common Formulas

### Basic
- **Get kth bit**: `(n & (1 << k)) != 0`
- **Set kth bit**: `n | (1 << k)`
- **Clear kth bit**: `n & ~(1 << k)`
- **Toggle kth bit**: `n ^ (1 << k)`

### Tricks
- **Check Power of 2**: `n > 0 && (n & (n - 1)) == 0`
- **Clear lowest set bit**: `n & (n - 1)`
- **Get lowest set bit**: `n & (-n)`
- **Clear all bits from LSB to i**: `n & ~((1 << (i+1)) - 1)`
- **Clear all bits from MSB to i**: `n & ((1 << i) - 1)`
- **Divide by 2**: `n >> 1`
- **Multiply by 2**: `n << 1`

### XOR Properties
- `x ^ 0 = x`
- `x ^ x = 0`
- `x ^ y = y ^ x` (Commutative)
- `(x ^ y) ^ z = x ^ (y ^ z)` (Associative)

---

## ⚡ Quick Decision Guide

- **Find unique?** → XOR.
- **Count bits?** → `n & (n-1)` loop.
- **Subsets?** → Loop `0` to `2^n - 1`.
- **Set/Clear flags?** → OR/AND with mask.
- **Multiply/Divide by 2?** → Shift.

---

## 📝 Code Snippets

### Count Set Bits
```cpp
int count = 0;
while (n > 0) {
    n &= (n - 1);
    count++;
}
```

### Iterate Subsets
```cpp
for (int i = 0; i < (1 << n); i++) {
    for (int j = 0; j < n; j++) {
        if ((i >> j) & 1) cout << nums[j] << " ";
    }
    cout << endl;
}
```
