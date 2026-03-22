# Pattern Searching - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Algorithm | Time (Avg) | Time (Worst) | Space | Best For |
|-----------|------------|--------------|-------|----------|
| **Naive** | O(N*M) | O(N*M) | O(1) | Small strings |
| **KMP** | O(N+M) | O(N+M) | O(M) | Large strings, Streams |
| **Rabin-Karp** | O(N+M) | O(N*M) | O(1) | Multiple patterns |

---

## 💡 Key Concepts

### 1. LPS Array (KMP)
- Length of Longest Proper Prefix which is also Suffix.
- `lps[i]` helps skip characters.

### 2. Rolling Hash (Rabin-Karp)
- `H(next) = (H(prev) - leading*d^(m-1)) * d + trailing`
- Update hash in O(1).

---

## ⚡ Quick Decision Guide

- **Simple problem?** → Naive / `std::string::find`.
- **Performance critical?** → KMP.
- **Multiple patterns?** → Rabin-Karp / Aho-Corasick.
- **Plagiarism check?** → Rabin-Karp.
