# Basic Trie (Prefix Tree)

## 📌 Pattern Recognition

**Key Characteristics:**
- Tree of characters
- "Prefix search"
- "Autocomplete"
- O(L) Insert/Search where L is word length.

**When to Use:**
- "Find words starting with..."
- "Count words with prefix..."
- Dictionary implementation

---

## 🎯 Algorithm

### 1. Node Structure
- `children[26]`: Pointers to next characters.
- `isEndOfWord`: Boolean flag.

### 2. Insert(word)
- Traverse from root.
- Create nodes if null.
- Mark end at last node.

### 3. Search(word)
- Traverse. If null, return false.
- Return `node->isEndOfWord`.

---

## 🎓 Interview Tips

1. **Space Complexity**: O(N * L * 26). Can be optimized using HashMap for children.
2. **Delete**: Tricky. Need recursion to delete nodes only if they have no other children.

---

## ⚡ Common Mistakes

❌ Forgetting `isEndOfWord` flag (can't distinguish "apple" from "app")  
❌ Memory leaks (destructor needed in C++)
