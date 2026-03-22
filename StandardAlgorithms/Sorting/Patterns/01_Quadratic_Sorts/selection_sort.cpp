/*
 * SELECTION SORT ALGORITHM
 * 
 * Description:
 * Selection sort divides the array into sorted and unsorted regions.
 * It repeatedly selects the minimum element from the unsorted region
 * and moves it to the end of the sorted region.
 * 
 * Time Complexity:
 * - Best Case: O(n²)
 * - Average Case: O(n²)
 * - Worst Case: O(n²)
 * 
 * Space Complexity: O(1) - In-place sorting
 * 
 * Stability: Unstable (can change relative order of equal elements)
 * 
 * Advantages:
 * - Simple to understand and implement
 * - Performs well on small lists
 * - Minimum number of swaps (O(n) swaps)
 * - In-place sorting (no extra space)
 * 
 * Disadvantages:
 * - O(n²) time complexity in all cases
 * - Not stable
 * - Not adaptive (doesn't benefit from partially sorted data)
 */

#include <iostream>
#include <vector>
using namespace std;

// Selection Sort - Standard Implementation
void selectionSort(vector<int>& arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        // Find minimum element in unsorted portion
        int minIndex = i;
        
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        
        // Swap minimum element with first unsorted element
        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
        }
    }
}

// Selection Sort - Stable Version (using shifting instead of swapping)
void selectionSortStable(vector<int>& arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        
        // Shift elements and insert minimum at correct position
        int minValue = arr[minIndex];
        while (minIndex > i) {
            arr[minIndex] = arr[minIndex - 1];
            minIndex--;
        }
        arr[i] = minValue;
    }
}

// Selection Sort - Recursive Implementation
void selectionSortRecursive(vector<int>& arr, int start, int n) {
    // Base case
    if (start >= n - 1) {
        return;
    }
    
    // Find minimum in remaining array
    int minIndex = start;
    for (int i = start + 1; i < n; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
    }
    
    // Swap with first element
    swap(arr[start], arr[minIndex]);
    
    // Recursively sort remaining array
    selectionSortRecursive(arr, start + 1, n);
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
 * // Call selection sort
 * selectionSort(arr, n);
 * 
 * // OR for recursive version
 * // selectionSortRecursive(arr, 0, n);
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 */
