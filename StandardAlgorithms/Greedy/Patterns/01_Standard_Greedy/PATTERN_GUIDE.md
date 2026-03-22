# Standard Greedy Patterns

## 📌 Pattern Recognition

**Key Characteristics:**
- Optimization problems (Maximize/Minimize)
- Local optimal choice leads to global optimum
- Sorting is usually the first step
- Intervals, Deadlines, Profits

**When to Use:**
- "Maximum number of activities"
- "Maximum value with capacity W"
- "Schedule jobs within deadlines"
- Keywords: "Max/Min", "Optimal", "Schedule"

---

## 🎯 Algorithms

### 1. Activity Selection
- **Problem**: Select max non-overlapping activities.
- **Strategy**: Sort by **Finish Time**.
- **Complexity**: O(n log n)
- **Key Insight**: Finishing early leaves more time for others.

### 2. Fractional Knapsack
- **Problem**: Maximize value in knapsack (can break items).
- **Strategy**: Sort by **Value/Weight Ratio**.
- **Complexity**: O(n log n)
- **Key Insight**: Take most valuable density first.

### 3. Job Sequencing
- **Problem**: Maximize profit from jobs with deadlines.
- **Strategy**: Sort by **Profit** (descending).
- **Complexity**: O(n²) or O(n log n) with Disjoint Set.
- **Key Insight**: Do most profitable job as late as possible.

---

## 📝 Comparison

| Problem | Sort Criteria | Complexity | Logic |
|---------|---------------|------------|-------|
| Activity Selection | Finish Time (Asc) | O(n log n) | Earliest finish first |
| Fractional Knapsack | Value/Weight (Desc) | O(n log n) | Highest density first |
| Job Sequencing | Profit (Desc) | O(n²) | Max profit in latest slot |

---

## 🎓 Interview Tips

1. **Greedy Choice Property**: Always explain *why* greedy works (e.g., "By picking the earliest finish time, we maximize remaining time").
2. **Sorting**: Mention that sorting is the bottleneck (O(n log n)).
3. **Proof**: You don't usually need a formal proof, but intuitive justification is required.

---

## ⚡ Common Mistakes

❌ Sorting by Start Time in Activity Selection (Wrong!)  
❌ Using Greedy for 0/1 Knapsack (Fails! Needs DP)  
❌ Not handling disjoint sets in Job Sequencing (Optimized approach)
