# Divide and Conquer - Practice Roadmap

## 📅 3-Day Mastery Plan

### Day 1: Standard
- **Problems**:
  - Pow(x, n) (LC 50)
  - Merge Sort (LC 912)
  - Construct Quad Tree (LC 427)

### Day 2: Arrays
- **Problems**:
  - Maximum Subarray (LC 53) - D&C approach
  - Majority Element (LC 169) - D&C approach
  - Kth Largest Element (LC 215) - QuickSelect

### Day 3: Advanced
- **Problems**:
  - Count of Smaller Numbers After Self (LC 315)
  - Reverse Pairs (LC 493)
  - Beautiful Array (LC 932)

---

## 🏆 Must-Know Interview Problems

1. **Merge Sort**
2. **Quick Sort**
3. **Pow(x, n)**
4. **Maximum Subarray**
5. **Kth Largest Element** (QuickSelect)
6. **Count of Smaller Numbers After Self** (Merge Sort variant)

---

## 🎯 Template

```cpp
Result solve(problem) {
    if (problem is small) return base_solution;
    
    subproblems = divide(problem);
    
    res1 = solve(subproblems[0]);
    res2 = solve(subproblems[1]);
    
    return combine(res1, res2);
}
```
