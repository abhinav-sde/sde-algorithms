# Basic Bitwise Operations

## 📌 Pattern Recognition

**Key Characteristics:**
- Manipulating individual bits
- O(1) operations
- Used for flags, permissions, optimization

**When to Use:**
- "Set the kth bit"
- "Check if kth bit is set"
- "Toggle a bit"
- "Clear a bit"

---

## 🎯 Operations

### 1. Get Bit
- **Logic**: Check if kth bit is 1.
- **Formula**: `(num & (1 << k)) != 0`

### 2. Set Bit
- **Logic**: Make kth bit 1.
- **Formula**: `num | (1 << k)`

### 3. Clear Bit
- **Logic**: Make kth bit 0.
- **Formula**: `num & ~(1 << k)`

### 4. Toggle Bit
- **Logic**: Flip kth bit.
- **Formula**: `num ^ (1 << k)`

---

## 🎓 Interview Tips

1. **0-based Indexing**: Usually bits are 0-indexed from right (LSB).
2. **Precedence**: Always use parentheses! `a & 1 == 0` is `a & (1 == 0)` (Wrong!). Use `(a & 1) == 0`.
3. **Overflow**: `1 << k` can overflow if k >= 31. Use `1LL << k` for 64-bit.

---

## ⚡ Common Mistakes

❌ Forgetting `~` in Clear Bit  
❌ Using `+` instead of `|` (works only if bit is 0)  
❌ Operator precedence errors
