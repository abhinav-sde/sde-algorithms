# KMP Algorithm (Knuth-Morris-Pratt)

## 📌 Pattern Recognition

**Key Characteristics:**
- Uses "LPS" array (Longest Prefix Suffix)
- Avoids redundant comparisons
- Linear time complexity

**When to Use:**
- Large text
- Need O(N) guarantee
- Streaming text

---

## 🎯 Algorithm

### 1. LPS Array
- `lps[i]` = length of the longest proper prefix of `pat[0..i]` that is also a suffix of `pat[0..i]`.
- Example: "AAABAAA" -> [0, 1, 2, 0, 1, 2, 3]

### 2. Search
- Use LPS to skip characters.
- If mismatch after `j` matches, move `j` to `lps[j-1]`.

### Complexity
- **Time**: O(N + M)
- **Space**: O(M) for LPS array.

---

## 🎓 Interview Tips

1. **Why KMP?**: It never moves the text pointer back (good for streams).
2. **LPS Construction**: This is the tricky part. Practice writing it.

---

## ⚡ Common Mistakes

❌ Incorrect LPS construction logic  
❌ Not handling `j=0` case in mismatch
