# Design Data Structures - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Structure | Operation | Time | Space |
|-----------|-----------|------|-------|
| **LRU Cache** | Get/Put | O(1) | O(N) |
| **Min Stack** | Push/Pop/Min | O(1) | O(N) |
| **Random Set** | Ins/Del/Rand | O(1) | O(N) |

---

## 💡 Key Concepts

### 1. Composition
Most design problems are solved by combining two standard DS.
- **Map + List** -> LRU
- **Map + Vector** -> Random Set
- **Stack + Stack** -> Min Stack

### 2. Iterator Validity
When using `std::list`, iterators remain valid after insertion/deletion (except the erased one). This is why we store iterators in the Map.

---

## ⚡ Quick Decision Guide

- **O(1) Access + Ordering?** → Map + Linked List.
- **O(1) Random Access?** → Vector + Map (to track indices).
- **O(1) Min/Max?** → Augmented Stack/Queue.
