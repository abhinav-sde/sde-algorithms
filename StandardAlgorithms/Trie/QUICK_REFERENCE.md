# Trie - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Operation | Time | Space |
|-----------|------|-------|
| **Insert** | O(L) | O(L) |
| **Search** | O(L) | O(1) |
| **StartsWith** | O(L) | O(1) |

---

## 💡 Key Concepts

### 1. Prefix Sharing
"apple" and "app" share the first 3 nodes. This saves space compared to Hash Set if many words share prefixes.

### 2. Bitwise Trie
Special variant for XOR problems. Treat numbers as binary strings.

---

## ⚡ Quick Decision Guide

- **Prefix Search?** → Trie.
- **Exact Match Only?** → Hash Map (O(1) vs O(L)).
- **Max XOR?** → Bitwise Trie.
