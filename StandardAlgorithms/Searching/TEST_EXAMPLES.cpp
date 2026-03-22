/*
 * ========================================
 * SEARCHING ALGORITHMS - TEST EXAMPLES
 * ========================================
 * 
 * This file contains example test cases and expected outputs
 * for all searching algorithms.
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
 * ========================================
 * TEST CASE 1: Basic Search
 * ========================================
 * 
 * Input:
 * Array: [10, 20, 30, 40, 50, 60, 70]
 * Target: 40
 * 
 * Expected Output:
 * All algorithms should find element at index 3
 */

/*
 * ========================================
 * TEST CASE 2: Element Not Found
 * ========================================
 * 
 * Input:
 * Array: [10, 20, 30, 40, 50]
 * Target: 25
 * 
 * Expected Output:
 * All algorithms should return -1 (not found)
 */

/*
 * ========================================
 * TEST CASE 3: Element at Beginning
 * ========================================
 * 
 * Input:
 * Array: [5, 10, 15, 20, 25, 30]
 * Target: 5
 * 
 * Expected Output:
 * All algorithms should find element at index 0
 */

/*
 * ========================================
 * TEST CASE 4: Element at End
 * ========================================
 * 
 * Input:
 * Array: [5, 10, 15, 20, 25, 30]
 * Target: 30
 * 
 * Expected Output:
 * All algorithms should find element at index 5
 */

/*
 * ========================================
 * TEST CASE 5: Single Element Array
 * ========================================
 * 
 * Input:
 * Array: [42]
 * Target: 42
 * 
 * Expected Output:
 * All algorithms should find element at index 0
 */

/*
 * ========================================
 * TEST CASE 6: Duplicate Elements
 * ========================================
 * 
 * Input:
 * Array: [10, 20, 30, 30, 30, 40, 50]
 * Target: 30
 * 
 * Expected Output:
 * Regular search: Any index from 2-4
 * First occurrence: Index 2
 * Last occurrence: Index 4
 */

/*
 * ========================================
 * TEST CASE 7: Large Array
 * ========================================
 * 
 * Input:
 * Array: [1, 2, 3, ..., 1000]
 * Target: 750
 * 
 * Expected Output:
 * Element found at index 749
 * 
 * Performance comparison:
 * - Linear Search: ~750 comparisons
 * - Binary Search: ~10 comparisons
 */

/*
 * ========================================
 * SAMPLE RUNS WITH OUTPUT
 * ========================================
 */

// Example 1: Testing with menu option 9 (Test All)
/*
Enter the size of array: 7
Enter 7 elements: 64 34 25 12 22 11 90
Array: 64 34 25 12 22 11 90
Enter the element to search: 22

========================================
   SEARCHING ALGORITHMS MENU
========================================
1. Linear Search
2. Binary Search (Iterative)
3. Binary Search (Recursive)
4. Jump Search
5. Interpolation Search
6. Exponential Search
7. Ternary Search
8. Fibonacci Search
9. Test All Algorithms
0. Exit
========================================
Enter your choice: 9

========================================
   TESTING ALL ALGORITHMS
========================================

1. Linear Search (Unsorted): Found at index 4

2. Binary Search (Iterative): Found at index 2

3. Binary Search (Recursive): Found at index 2

4. Jump Search: Found at index 2

5. Interpolation Search: Found at index 2

6. Exponential Search: Found at index 2

7. Ternary Search: Found at index 2

8. Fibonacci Search: Found at index 2
*/

// Example 2: Element not found
/*
Enter the size of array: 5
Enter 5 elements: 10 20 30 40 50
Array: 10 20 30 40 50
Enter the element to search: 25

Enter your choice: 2

--- Binary Search (Iterative) ---
Note: Array will be sorted first
Array: 10 20 30 40 50
✗ Element 25 not found in the array!
*/

// Example 3: Testing individual algorithm
/*
Enter the size of array: 8
Enter 8 elements: 5 2 9 1 7 6 3 8
Array: 5 2 9 1 7 6 3 8
Enter the element to search: 7

Enter your choice: 1

--- Linear Search ---
Array: 5 2 9 1 7 6 3 8
✓ Element 7 found at index: 4
*/

/*
 * ========================================
 * EDGE CASES TO TEST
 * ========================================
 */

// Edge Case 1: Empty array
/*
int n = 0;
vector<int> arr;
int target = 10;
Result: -1 (not found)
*/

// Edge Case 2: All elements same
/*
Array: [5, 5, 5, 5, 5]
Target: 5
Result: Any valid index (0-4)
*/

// Edge Case 3: Two elements
/*
Array: [10, 20]
Target: 10
Result: Index 0

Array: [10, 20]
Target: 20
Result: Index 1
*/

// Edge Case 4: Negative numbers
/*
Array: [-50, -30, -10, 0, 10, 30, 50]
Target: -10
Result: Index 2
*/

// Edge Case 5: Very large numbers
/*
Array: [1000000, 2000000, 3000000, 4000000]
Target: 3000000
Result: Index 2
*/

/*
 * ========================================
 * PERFORMANCE TESTING
 * ========================================
 */

// Test with different array sizes
/*
Size: 10        -> Binary Search: ~3-4 comparisons
Size: 100       -> Binary Search: ~6-7 comparisons
Size: 1,000     -> Binary Search: ~10 comparisons
Size: 10,000    -> Binary Search: ~13-14 comparisons
Size: 100,000   -> Binary Search: ~16-17 comparisons
Size: 1,000,000 -> Binary Search: ~20 comparisons
*/

/*
 * ========================================
 * COMMON MISTAKES TO AVOID
 * ========================================
 * 
 * 1. Using binary search on unsorted array
 *    ✗ Wrong: binarySearch(unsortedArr, n, target)
 *    ✓ Right: sort first, then search
 * 
 * 2. Integer overflow in mid calculation
 *    ✗ Wrong: int mid = (left + right) / 2;
 *    ✓ Right: int mid = left + (right - left) / 2;
 * 
 * 3. Infinite loop in binary search
 *    ✗ Wrong: while (left < right)
 *    ✓ Right: while (left <= right)
 * 
 * 4. Off-by-one errors
 *    - Check array bounds carefully
 *    - Remember: 0-based indexing
 * 
 * 5. Not handling empty array
 *    - Always check if n > 0
 */

/*
 * ========================================
 * HOW TO RUN THESE TESTS
 * ========================================
 * 
 * Method 1: Use main.cpp with menu
 * 1. Compile: g++ main.cpp -o main
 * 2. Run: ./main or main.exe
 * 3. Input test data from examples above
 * 4. Select option 9 to test all algorithms
 * 
 * Method 2: Create custom test file
 * 1. Copy desired algorithm function
 * 2. Create test cases in main()
 * 3. Compare output with expected results
 * 
 * Method 3: Automated testing
 * 1. Create array of test cases
 * 2. Loop through each test
 * 3. Verify output matches expected
 */

/*
 * ========================================
 * EXAMPLE: AUTOMATED TESTING
 * ========================================
 */

/*
int main() {
    // Test cases: {array, target, expected_index}
    vector<vector<int>> testArrays = {
        {10, 20, 30, 40, 50},
        {5, 15, 25, 35, 45},
        {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}
    };
    
    vector<int> targets = {30, 25, 7};
    vector<int> expected = {2, 2, 6};
    
    cout << "Running automated tests..." << endl;
    
    for (int i = 0; i < testArrays.size(); i++) {
        vector<int> arr = testArrays[i];
        int n = arr.size();
        int target = targets[i];
        int expectedIdx = expected[i];
        
        int result = binarySearchIterative(arr, n, target);
        
        if (result == expectedIdx) {
            cout << "Test " << i+1 << ": PASSED ✓" << endl;
        } else {
            cout << "Test " << i+1 << ": FAILED ✗" << endl;
            cout << "Expected: " << expectedIdx << ", Got: " << result << endl;
        }
    }
    
    return 0;
}
*/

/*
 * ========================================
 * TIPS FOR TESTING
 * ========================================
 * 
 * 1. Test with sorted and unsorted arrays
 * 2. Test with positive, negative, and zero
 * 3. Test with small (< 10) and large (> 1000) arrays
 * 4. Test boundary conditions (first, last, middle)
 * 5. Test with duplicates
 * 6. Test with element not in array
 * 7. Test with empty array
 * 8. Test with single element
 * 9. Verify time complexity with large datasets
 * 10. Compare results across all algorithms
 */
