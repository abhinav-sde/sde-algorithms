/*
 * ========================================
 * SEARCHING ALGORITHMS - QUICK REFERENCE
 * ========================================
 * 
 * This file provides a quick reference for all searching algorithms
 * with complexity analysis and when to use each one.
 */

/*
 * ========================================
 * ALGORITHM COMPARISON TABLE
 * ========================================
 * 
 * Algorithm              | Time (Best) | Time (Avg)    | Time (Worst)  | Space    | Sorted? |
 * -----------------------|-------------|---------------|---------------|----------|---------|
 * Linear Search          | O(1)        | O(n)          | O(n)          | O(1)     | No      |
 * Binary Search          | O(1)        | O(log n)      | O(log n)      | O(1)     | Yes     |
 * Jump Search            | O(1)        | O(√n)         | O(√n)         | O(1)     | Yes     |
 * Interpolation Search   | O(1)        | O(log log n)  | O(n)          | O(1)     | Yes     |
 * Exponential Search     | O(1)        | O(log n)      | O(log n)      | O(1)     | Yes     |
 * Ternary Search         | O(1)        | O(log₃ n)     | O(log₃ n)     | O(1)     | Yes     |
 * Fibonacci Search       | O(1)        | O(log n)      | O(log n)      | O(1)     | Yes     |
 */

/*
 * ========================================
 * WHEN TO USE WHICH ALGORITHM?
 * ========================================
 * 
 * 1. LINEAR SEARCH
 *    ✓ Array is unsorted
 *    ✓ Small arrays (< 100 elements)
 *    ✓ Need to find all occurrences
 *    ✓ Simple implementation needed
 * 
 * 2. BINARY SEARCH
 *    ✓ Array is sorted
 *    ✓ Most common choice for sorted data
 *    ✓ Best general-purpose algorithm
 *    ✓ Large datasets
 * 
 * 3. JUMP SEARCH
 *    ✓ Array is sorted
 *    ✓ Better than linear, simpler than binary
 *    ✓ Jumping back is costly
 *    ✓ Medium-sized sorted arrays
 * 
 * 4. INTERPOLATION SEARCH
 *    ✓ Array is sorted AND uniformly distributed
 *    ✓ Numeric data with even distribution
 *    ✓ Examples: phone books, dictionaries
 *    ✗ Poor for non-uniform data
 * 
 * 5. EXPONENTIAL SEARCH
 *    ✓ Array is sorted
 *    ✓ Element likely near beginning
 *    ✓ Array size unknown (unbounded search)
 *    ✓ Infinite/very large arrays
 * 
 * 6. TERNARY SEARCH
 *    ✓ Finding max/min in unimodal arrays
 *    ✓ Optimization problems
 *    ✗ NOT for regular searching (binary is better)
 * 
 * 7. FIBONACCI SEARCH
 *    ✓ Array is sorted
 *    ✓ Division operation is expensive
 *    ✓ Older hardware/embedded systems
 *    ✓ Only addition/subtraction available
 */

/*
 * ========================================
 * FUNCTION SIGNATURES
 * ========================================
 */

// Linear Search - Works on unsorted arrays
int linearSearch(vector<int>& arr, int n, int target);

// Binary Search - Iterative (preferred)
int binarySearchIterative(vector<int>& arr, int n, int target);

// Binary Search - Recursive
int binarySearchRecursive(vector<int>& arr, int left, int right, int target);

// Jump Search - Optimal step size √n
int jumpSearch(vector<int>& arr, int n, int target);

// Interpolation Search - Best for uniform distribution
int interpolationSearch(vector<int>& arr, int n, int target);

// Exponential Search - Good for unbounded arrays
int exponentialSearch(vector<int>& arr, int n, int target);

// Ternary Search - Iterative
int ternarySearchIterative(vector<int>& arr, int n, int target);

// Ternary Search - Recursive
int ternarySearchRecursive(vector<int>& arr, int left, int right, int target);

// Fibonacci Search - Uses Fibonacci numbers
int fibonacciSearch(vector<int>& arr, int n, int target);

/*
 * ========================================
 * STANDARD USAGE PATTERN
 * ========================================
 */

/*
// Step 1: Get array size
int n;
cout << "Enter size of array: ";
cin >> n;

// Step 2: Input array elements
vector<int> arr(n);
cout << "Enter " << n << " elements: ";
for (int i = 0; i < n; i++) {
    cin >> arr[i];
}

// Step 3: Sort if needed (for all except linear search)
sort(arr.begin(), arr.end());

// Step 4: Get target element
int target;
cout << "Enter element to search: ";
cin >> target;

// Step 5: Call search function
int result = binarySearchIterative(arr, n, target);

// Step 6: Display result
if (result != -1) {
    cout << "Element found at index: " << result << endl;
} else {
    cout << "Element not found!" << endl;
}
*/

/*
 * ========================================
 * COMMON INTERVIEW QUESTIONS
 * ========================================
 * 
 * Q1: Find first occurrence of element in sorted array
 * A1: Use modified binary search (see binary_search.cpp - findFirstOccurrence)
 * 
 * Q2: Find last occurrence of element in sorted array
 * A2: Use modified binary search (see binary_search.cpp - findLastOccurrence)
 * 
 * Q3: Count occurrences of element in sorted array
 * A3: Count = lastOccurrence - firstOccurrence + 1
 * 
 * Q4: Search in rotated sorted array
 * A4: Use modified binary search with pivot finding
 * 
 * Q5: Find peak element in array
 * A5: Use ternary search or modified binary search
 * 
 * Q6: Search in infinite/unbounded array
 * A6: Use exponential search
 * 
 * Q7: Find element in nearly sorted array
 * A7: Use modified binary search checking mid-1, mid, mid+1
 */

/*
 * ========================================
 * PERFORMANCE FOR n = 1,000,000
 * ========================================
 * 
 * Linear Search:         1,000,000 comparisons (worst case)
 * Binary Search:         ~20 comparisons
 * Jump Search:           ~1,000 comparisons
 * Interpolation Search:  ~6 comparisons (uniform data)
 * Exponential Search:    ~20 comparisons
 * Ternary Search:        ~13 comparisons
 * Fibonacci Search:      ~20 comparisons
 */

/*
 * ========================================
 * COMPILATION AND EXECUTION
 * ========================================
 * 
 * Compile:
 * g++ main.cpp -o main
 * 
 * Run:
 * ./main        (Linux/Mac)
 * main.exe      (Windows)
 * 
 * With optimization:
 * g++ -O2 main.cpp -o main
 * 
 * With debugging:
 * g++ -g main.cpp -o main
 */

/*
 * ========================================
 * TIPS FOR INTERVIEWS
 * ========================================
 * 
 * 1. Always ask: "Is the array sorted?"
 * 2. Clarify: First, last, or any occurrence?
 * 3. Consider: Time vs Space trade-offs
 * 4. Default choice: Binary search for sorted arrays
 * 5. Edge cases: Empty array, single element, duplicates
 * 6. Mention: Time and space complexity
 * 7. Code: Write clean, readable code with comments
 */
