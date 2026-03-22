# Policy Based Data Structures (PBDS)

## 📌 Pattern Recognition

**Key Characteristics:**
- C++ STL Extension (GCC specific)
- Supports `find_by_order` (k-th element)
- Supports `order_of_key` (rank of element)
- Implemented using Red-Black Tree

**When to Use:**
- "Find k-th smallest element in O(log N)"
- "Count elements strictly smaller than X"
- Competitive Programming

---

## 🎯 Algorithm

### Headers
```cpp
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
```

### Definition
```cpp
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
```

---

## 🎓 Interview Tips

1. **Not Standard**: PBDS is not part of standard C++ (only GCC). Mention this in interview!
2. **Power**: It turns a Set into a dynamic array + sorted list hybrid.

---

## ⚡ Common Mistakes

❌ Using it in MSVC (Visual Studio) - it won't compile!  
❌ Forgetting the long template definition
