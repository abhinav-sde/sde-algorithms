# Kth Ancestor

## 📌 Pattern Recognition

**Key Characteristics:**
- "Find the node K steps above u"
- Binary representation of K
- O(log N) Query

**When to Use:**
- "Move up the tree"
- "Level Ancestor Problem"

---

## 🎯 Algorithm

### Logic
1. Represent K in binary (e.g., 13 = 1101 = 8 + 4 + 1).
2. Iterate bits of K.
3. If i-th bit is set, jump `2^i` steps using `up[u][i]`.
4. Update `u` to new position.

---

## 🎓 Interview Tips

1. **Bit Manipulation**: Use `(k >> i) & 1` to check bits.
2. **Overflow**: Check if node becomes -1 (root's parent) and stop.

---

## ⚡ Common Mistakes

❌ Jumping in wrong order (doesn't strictly matter, but high-to-low is safer for some variants)
