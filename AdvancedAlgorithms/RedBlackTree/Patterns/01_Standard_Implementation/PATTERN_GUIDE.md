# Red-Black Tree Implementation

## 📌 Pattern Recognition

**Key Characteristics:**
- Self-balancing BST
- Color property (Red/Black)
- Guaranteed O(log N) height
- Used in `std::map`, `std::set`

**When to Use:**
- "Implement a balanced BST"
- "System design requiring ordered map"
- Understanding STL internals

---

## 🎯 Properties

1. **Root** is always Black.
2. **No Red-Red**: No two red nodes can be adjacent.
3. **Black Height**: Every path from root to null has same number of black nodes.
4. **New Node**: Always inserted as Red.

---

## 🎓 Interview Tips

1. **Rotations**: Left Rotate and Right Rotate are the core operations.
2. **Recoloring**: Flipping colors to fix violations.
3. **Complexity**: Insert/Delete/Search are all O(log N).

---

## ⚡ Common Mistakes

❌ Forgetting to recolor root to Black after insertion  
❌ Incorrect rotation logic (pointer manipulation)
