# Binary Lifting - Practice Roadmap

## 📅 2-Day Mastery Plan

### Day 1: LCA Basics
- **Focus**: Implementation
- **Problems**:
  - Lowest Common Ancestor of a Binary Tree (LC 236)
  - Kth Ancestor of a Tree Node (LC 1483)

### Day 2: Applications
- **Focus**: Path Queries
- **Problems**:
  - Distance Between Nodes
  - Maximum Edge on Path
  - Tree Diameter (using LCA)

---

## 🏆 Must-Know Interview Problems

1. **Lowest Common Ancestor** (LC 236)
2. **Kth Ancestor of a Tree Node** (LC 1483)
3. **Tree Path Sum** (SPOJ)
4. **Min Edge on Path**

---

## 🎯 Cheat Sheet

- **Table**: `up[N][LOG]`
- **Transition**: `up[u][i] = up[up[u][i-1]][i-1]`
- **Jump**: `u = up[u][i]`
