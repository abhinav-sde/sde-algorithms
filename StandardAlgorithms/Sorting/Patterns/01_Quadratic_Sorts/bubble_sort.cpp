/*
 * BUBBLE SORT ALGORITHM
 * 
 * Description:
 * Bubble sort is a simple sorting algorithm that repeatedly steps through the list,
 * compares adjacent elements and swaps them if they are in the wrong order.
 * The pass through the list is repeated until the list is sorted.
 * 
 * Time Complexity:
 * - Best Case: O(n) - When array is already sorted (with optimization)
 * - Average Case: O(n²)
 * - Worst Case: O(n²) - When array is reverse sorted
 * 
 * Space Complexity: O(1) - In-place sorting
 * 
 * Stability: Stable (maintains relative order of equal elements)
 * 
 * Advantages:
 * - Simple to understand and implement
 * - No extra space needed (in-place)
 * - Stable sorting algorithm
 * - Adaptive (efficient for nearly sorted data with optimization)
 * 
 * Disadvantages:
 * - Very slow for large datasets
 * - Not suitable for real-world applications
 * - Poor performance compared to other algorithms
 */

#include <iostream>
#include <vector>
using namespace std;

// Bubble Sort - Basic Implementation
void bubbleSort(vector<int>& arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap adjacent elements
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// Bubble Sort - Optimized (stops early if array becomes sorted)
void bubbleSortOptimized(vector<int>& arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        
        // If no swaps occurred, array is sorted
        if (!swapped) {
            break;
        }
    }
}

// Bubble Sort - Recursive Implementation
void bubbleSortRecursive(vector<int>& arr, int n) {
    // Base case: if array has 1 or 0 elements
    if (n == 1) {
        return;
    }
    
    // One pass of bubble sort - largest element moves to end
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            swap(arr[i], arr[i + 1]);
        }
    }
    
    // Recursively sort first n-1 elements
    bubbleSortRecursive(arr, n - 1);
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * int n;
 * cout << "Enter size of array: ";
 * cin >> n;
 * 
 * vector<int> arr(n);
 * cout << "Enter " << n << " elements: ";
 * for (int i = 0; i < n; i++) {
 *     cin >> arr[i];
 * }
 * 
 * cout << "Original array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 * 
 * // Call bubble sort
 * bubbleSortOptimized(arr, n);
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 */
