# Sorting Algorithms - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Algorithm | Best | Average | Worst | Space | Stable | Method |
|-----------|------|---------|-------|-------|--------|--------|
| **Bubble** | O(n) | O(n²) | O(n²) | O(1) | Yes | Exchanging |
| **Selection** | O(n²) | O(n²) | O(n²) | O(1) | No | Selection |
| **Insertion** | O(n) | O(n²) | O(n²) | O(1) | Yes | Insertion |
| **Merge** | O(n log n) | O(n log n) | O(n log n) | O(n) | Yes | Merging |
| **Quick** | O(n log n) | O(n log n) | O(n²) | O(log n) | No | Partitioning |
| **Heap** | O(n log n) | O(n log n) | O(n log n) | O(1) | No | Selection |
| **Counting** | O(n+k) | O(n+k) | O(n+k) | O(k) | Yes | Counting |
| **Radix** | O(nk) | O(nk) | O(nk) | O(n+k) | Yes | Digit-based |
| **Bucket** | O(n+k) | O(n+k) | O(n²) | O(n) | Yes | Bucketing |
| **Shell** | O(n log n) | O(n log n) | O(n²) | O(1) | No | Insertion |

---

## 💡 Key Concepts

### Stability
A sorting algorithm is **stable** if it preserves the relative order of equal elements.
- **Stable**: Bubble, Insertion, Merge, Counting, Radix, Bucket
- **Unstable**: Selection, Quick, Heap, Shell

### In-Place
An algorithm is **in-place** if it uses O(1) extra space (ignoring recursion stack).
- **In-Place**: Bubble, Selection, Insertion, Quick, Heap, Shell
- **Not In-Place**: Merge, Counting, Radix, Bucket

### Adaptive
An algorithm is **adaptive** if it takes advantage of existing order in its input.
- **Adaptive**: Bubble, Insertion, Shell
- **Non-Adaptive**: Selection, Merge, Heap, Quick

---

## ⚡ Quick Decision Guide

- **Small Array (< 50)**: Insertion Sort
- **General Purpose**: Quick Sort (avg case)
- **Stable Requirement**: Merge Sort
- **Memory Constraint**: Heap Sort
- **Small Range Integers**: Counting Sort
- **Uniform Distribution**: Bucket Sort
- **Almost Sorted**: Insertion Sort

---

## 📝 Code Snippets

### Quick Sort Partition
```cpp
int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}
```

### Merge Sort Merge
```cpp
void merge(vector<int>& arr, int l, int m, int r) {
    // Create temp arrays L and R
    // Copy data
    // Merge back to arr
}
```

### Heapify
```cpp
void heapify(vector<int>& arr, int n, int i) {
    int largest = i;
    int l = 2*i + 1;
    int r = 2*i + 2;
    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;
    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}
```
