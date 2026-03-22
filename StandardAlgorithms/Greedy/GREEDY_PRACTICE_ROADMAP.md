# Greedy Algorithms - Practice Roadmap

## 📅 1-Week Mastery Plan

### Day 1-2: Standard Greedy
- **Focus**: Sorting-based greedy
- **Problems**:
  - Activity Selection (Intervals)
  - Fractional Knapsack (Value/Density)
  - Assign Cookies (LeetCode 455)
  - Lemonade Change (LeetCode 860)

### Day 3-4: Graph Greedy
- **Focus**: MST and Shortest Path
- **Problems**:
  - Min Cost to Connect All Points (Prim/Kruskal)
  - Network Delay Time (Dijkstra)
  - Path with Minimum Effort

### Day 5: Advanced & Intervals
- **Focus**: Complex logic
- **Problems**:
  - Huffman Coding
  - Merge Intervals (LeetCode 56)
  - Non-overlapping Intervals (LeetCode 435)
  - Gas Station (LeetCode 134)

### Day 6-7: Review & Mock
- **Focus**: Identifying Greedy vs DP
- **Challenge**: Jump Game I vs II

---

## 🏆 Must-Know Interview Problems

1. **Jump Game** (LC 55) - Classic Greedy
2. **Jump Game II** (LC 45) - Min jumps
3. **Gas Station** (LC 134) - Circular tour
4. **Candy** (LC 135) - Two-pass greedy
5. **Non-overlapping Intervals** (LC 435) - Activity Selection variant
6. **Partition Labels** (LC 763) - String greedy
7. **Task Scheduler** (LC 621) - Math + Greedy
8. **Queue Reconstruction by Height** (LC 406) - Sorting + Insertion
9. **Minimum Number of Arrows to Burst Balloons** (LC 452) - Intervals
10. **Container With Most Water** (LC 11) - Two pointer greedy

---

## 🎯 Greedy vs DP Checklist

**Use Greedy if:**
- [ ] Local optimal choice leads to global optimal
- [ ] Problem has "Optimal Substructure" & "Greedy Choice Property"
- [ ] No overlapping subproblems that need re-calculation
- [ ] Counter-examples are hard to find

**Use DP if:**
- [ ] Greedy fails on simple counter-example
- [ ] Need to try all possibilities (Combinatorial)
- [ ] Overlapping subproblems exist
