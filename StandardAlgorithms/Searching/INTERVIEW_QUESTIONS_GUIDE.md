# Searching Interview Questions - Quick Reference

## 📚 15 Most Important Questions for SDE1-2 Interviews

This document lists all the important searching questions included in `interview_questions.cpp`.

---

## 🎯 Questions List

### **Q1: Find First and Last Position of Element in Sorted Array**
- **Difficulty**: Medium
- **Companies**: Google, Amazon, Facebook, Microsoft
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: Modified binary search to find boundaries
- **LeetCode**: #34

### **Q2: Search in Rotated Sorted Array**
- **Difficulty**: Medium
- **Companies**: Amazon, Microsoft, Google, Facebook
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: Determine which half is sorted
- **LeetCode**: #33

### **Q3: Find Peak Element**
- **Difficulty**: Medium
- **Companies**: Google, Amazon, Microsoft
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: Binary search on unsorted array
- **LeetCode**: #162

### **Q4: Find Minimum in Rotated Sorted Array**
- **Difficulty**: Medium
- **Companies**: Amazon, Microsoft, Google
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: Find pivot point
- **LeetCode**: #153

### **Q5: Search in 2D Matrix**
- **Difficulty**: Medium
- **Companies**: Amazon, Google, Microsoft
- **Time**: O(log(m*n)) | **Space**: O(1)
- **Key Concept**: Treat 2D as 1D array
- **LeetCode**: #74

### **Q6: Find Square Root (Integer Part)**
- **Difficulty**: Easy
- **Companies**: Amazon, Microsoft, Google
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: Binary search on answer
- **LeetCode**: #69

### **Q7: Find K Closest Elements**
- **Difficulty**: Medium
- **Companies**: Amazon, Google, Facebook
- **Time**: O(log n + k) | **Space**: O(1)
- **Key Concept**: Binary search for window start
- **LeetCode**: #658

### **Q8: Count Occurrences in Sorted Array**
- **Difficulty**: Easy-Medium
- **Companies**: Amazon, Microsoft, Google
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: First occurrence - Last occurrence + 1
- **GFG**: Count occurrences

### **Q9: Find Rotation Count in Rotated Sorted Array**
- **Difficulty**: Medium
- **Companies**: Amazon, Microsoft
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: Find minimum element index
- **GFG**: Rotation count

### **Q10: Search Insert Position**
- **Difficulty**: Easy
- **Companies**: Amazon, Microsoft, Google
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: Standard binary search variant
- **LeetCode**: #35

### **Q11: Find Single Element in Sorted Array**
- **Difficulty**: Medium
- **Companies**: Amazon, Google, Microsoft
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: Check pair integrity
- **LeetCode**: #540

### **Q12: Median of Two Sorted Arrays**
- **Difficulty**: Hard
- **Companies**: Google, Amazon, Microsoft, Facebook
- **Time**: O(log(min(m,n))) | **Space**: O(1)
- **Key Concept**: Binary search on partition
- **LeetCode**: #4

### **Q13: Kth Smallest Element in Sorted Matrix**
- **Difficulty**: Medium
- **Companies**: Google, Amazon, Facebook
- **Time**: O(n * log(max - min)) | **Space**: O(1)
- **Key Concept**: Binary search on value range
- **LeetCode**: #378

### **Q14: Find in Mountain Array**
- **Difficulty**: Hard
- **Companies**: Google, Amazon
- **Time**: O(log n) | **Space**: O(1)
- **Key Concept**: Find peak, then binary search both sides
- **LeetCode**: #1095

### **Q15: Capacity To Ship Packages Within D Days**
- **Difficulty**: Medium
- **Companies**: Amazon, Google, Microsoft
- **Time**: O(n * log(sum)) | **Space**: O(1)
- **Key Concept**: Binary search on answer
- **LeetCode**: #1011

---

## 📊 Difficulty Distribution

- **Easy**: 2 questions (Q6, Q10)
- **Medium**: 11 questions (Q1, Q2, Q3, Q4, Q5, Q7, Q8, Q9, Q11, Q13, Q15)
- **Hard**: 2 questions (Q12, Q14)

---

## 🏢 Company-wise Frequency

### Most Frequently Asked (10+ questions)
- **Amazon**: 15 questions
- **Google**: 14 questions
- **Microsoft**: 13 questions

### Frequently Asked (5-9 questions)
- **Facebook**: 4 questions

---

## 🎓 Concept Categories

### 1. **Basic Binary Search Variants** (Q1, Q8, Q10)
- First/Last occurrence
- Count occurrences
- Insert position

### 2. **Rotated Array Problems** (Q2, Q4, Q9)
- Search in rotated array
- Find minimum
- Rotation count

### 3. **Peak Finding** (Q3, Q14)
- Find peak element
- Mountain array search

### 4. **2D Matrix Search** (Q5, Q13)
- Search in sorted matrix
- Kth smallest in matrix

### 5. **Binary Search on Answer** (Q6, Q15)
- Square root
- Ship packages capacity

### 6. **Advanced Binary Search** (Q7, Q11, Q12)
- K closest elements
- Single element
- Median of two arrays

---

## 💡 Interview Tips

### Before Coding:
1. ✅ **Clarify constraints**: Array size, value ranges, duplicates allowed?
2. ✅ **Ask about edge cases**: Empty array, single element, all same?
3. ✅ **Discuss approach**: Explain your thought process
4. ✅ **Mention complexity**: State time and space before coding

### While Coding:
1. ✅ **Handle overflow**: Use `mid = left + (right - left) / 2`
2. ✅ **Check boundaries**: Ensure `left <= right` or `left < right` as needed
3. ✅ **Write clean code**: Use meaningful variable names
4. ✅ **Add comments**: Explain tricky parts

### After Coding:
1. ✅ **Test with examples**: Walk through your code
2. ✅ **Check edge cases**: Empty, single element, duplicates
3. ✅ **Optimize if needed**: Can you reduce time/space?
4. ✅ **Discuss trade-offs**: Why this approach over others?

---

## 🚀 How to Practice

### Week 1: Basics (Q1, Q6, Q8, Q10)
- Master standard binary search
- Practice first/last occurrence
- Understand boundary conditions

### Week 2: Rotated Arrays (Q2, Q4, Q9)
- Understand rotation concept
- Practice finding pivot
- Handle edge cases

### Week 3: Advanced (Q3, Q5, Q7, Q11)
- Peak finding techniques
- 2D matrix problems
- K closest elements

### Week 4: Hard Problems (Q12, Q14, Q15)
- Median of two arrays
- Mountain array
- Binary search on answer

---

## 📝 Common Patterns

### Pattern 1: Find Boundaries
```cpp
// Find first occurrence
while (left <= right) {
    if (arr[mid] == target) {
        result = mid;
        right = mid - 1;  // Continue left
    }
}
```

### Pattern 2: Binary Search on Answer
```cpp
// Find minimum capacity
while (left < right) {
    if (canAchieve(mid)) {
        right = mid;  // Try smaller
    } else {
        left = mid + 1;  // Need larger
    }
}
```

### Pattern 3: Determine Sorted Half
```cpp
// Rotated array
if (arr[left] <= arr[mid]) {
    // Left half sorted
} else {
    // Right half sorted
}
```

---

## 🔧 How to Use the File

### Compile:
```bash
g++ interview_questions.cpp -o interview_questions.exe
```

### Run:
```bash
.\interview_questions.exe
```

### Study Individual Questions:
Each function has:
- Problem statement
- Example
- Complexity analysis
- Companies that ask it
- How to call (commented)

---

## 📚 Additional Resources

### Online Judges:
- **LeetCode**: Most questions available
- **GeeksforGeeks**: Indian company questions
- **HackerRank**: Practice platform

### Books:
- *Cracking the Coding Interview* - Gayle McDowell
- *Elements of Programming Interviews* - Aziz, Lee, Prakash

### Practice Strategy:
1. Solve each question independently
2. Time yourself (30-45 minutes per question)
3. Optimize your solution
4. Explain to someone else
5. Revisit after 1 week

---

## ✅ Checklist for Interview Prep

- [ ] Understand all 15 questions
- [ ] Can code each without looking
- [ ] Know time/space complexity
- [ ] Can explain approach clearly
- [ ] Tested with edge cases
- [ ] Can optimize if asked
- [ ] Know which companies ask what
- [ ] Practice on whiteboard
- [ ] Mock interview with friend
- [ ] Review 1 day before interview

---

**Good luck with your interviews! 🚀**
