# Searching Algorithms - Practice Roadmap

## 📅 1-Week Mastery Plan

### Day 1-2: Binary Search Mastery
- **Focus**: Template & Variants
- **Problems**:
  - Binary Search (LC 704)
  - Search Insert Position (LC 35)
  - First/Last Position (LC 34)
  - Sqrt(x) (LC 69)

### Day 3-4: Rotated & 2D Arrays
- **Focus**: Modified Binary Search
- **Problems**:
  - Search in Rotated Sorted Array (LC 33)
  - Find Minimum in Rotated Array (LC 153)
  - Search a 2D Matrix (LC 74)
  - Search a 2D Matrix II (LC 240)

### Day 5: Answer Space Search
- **Focus**: Binary Search on Answer
- **Problems**:
  - Koko Eating Bananas (LC 875)
  - Capacity To Ship Packages (LC 1011)
  - Split Array Largest Sum (LC 410)

### Day 6-7: Review
- **Focus**: Tricky edge cases
- **Challenge**: Median of Two Sorted Arrays (LC 4)

---

## 🏆 Must-Know Interview Problems

1. **Binary Search** (LC 704) - Foundation
2. **Search in Rotated Sorted Array** (LC 33) - Classic
3. **First Bad Version** (LC 278) - API minimization
4. **Find Peak Element** (LC 162) - O(log n) on unsorted
5. **Search a 2D Matrix** (LC 74) - 2D mapping
6. **Koko Eating Bananas** (LC 875) - BS on Answer
7. **Median of Two Sorted Arrays** (LC 4) - Hard
8. **Find First and Last Position** (LC 34) - Duplicates
9. **Single Element in a Sorted Array** (LC 540) - Pair logic
10. **Aggressive Cows** (SPOJ/GFG) - Allocation

---

## 🎯 Binary Search Template

```cpp
int left = 0, right = n - 1;
while (left <= right) {
    int mid = left + (right - left) / 2;
    if (nums[mid] == target) return mid;
    else if (nums[mid] < target) left = mid + 1;
    else right = mid - 1;
}
return -1;
```
