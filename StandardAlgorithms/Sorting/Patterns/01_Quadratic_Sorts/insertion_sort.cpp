/*
 * INSERTION SORT ALGORITHM
 * 
 * Description:
 * Insertion sort builds the final sorted array one item at a time.
 * It picks elements from the unsorted portion and inserts them at
 * the correct position in the sorted portion.
 * 
 * Time Complexity:
 * - Best Case: O(n) - When array is already sorted
 * - Average Case: O(n²)
 * - Worst Case: O(n²) - When array is reverse sorted
 * 
 * Space Complexity: O(1) - In-place sorting
 * 
 * Stability: Stable (maintains relative order of equal elements)
 * 
 * Advantages:
 * - Simple implementation
 * - Efficient for small datasets
 * - Adaptive (efficient for nearly sorted data)
 * - Stable sorting algorithm
 * - In-place sorting
 * - Online algorithm (can sort as it receives data)
 * 
 * Disadvantages:
 * - O(n²) time complexity for large datasets
 * - Not suitable for large arrays
 */

#include <iostream>
#include <vector>
using namespace std;

// Insertion Sort - Standard Implementation
void insertionSort(vector<int>& arr, int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        
        // Move elements greater than key one position ahead
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        
        // Insert key at correct position
        arr[j + 1] = key;
    }
}

// Insertion Sort - Optimized with Binary Search
int binarySearch(vector<int>& arr, int item, int low, int high) {
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        if (arr[mid] == item) {
            return mid + 1;
        }
        else if (arr[mid] < item) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return low;
}

void insertionSortBinary(vector<int>& arr, int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        
        // Find position using binary search
        int pos = binarySearch(arr, key, 0, i - 1);
        
        // Shift elements to make space
        for (int j = i - 1; j >= pos; j--) {
            arr[j + 1] = arr[j];
        }
        
        // Insert key at correct position
        arr[pos] = key;
    }
}

// Insertion Sort - Recursive Implementation
void insertionSortRecursive(vector<int>& arr, int n) {
    // Base case
    if (n <= 1) {
        return;
    }
    
    // Sort first n-1 elements
    insertionSortRecursive(arr, n - 1);
    
    // Insert nth element at correct position
    int key = arr[n - 1];
    int j = n - 2;
    
    while (j >= 0 && arr[j] > key) {
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = key;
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
 * // Call insertion sort
 * insertionSort(arr, n);
 * 
 * // OR for binary search optimization
 * // insertionSortBinary(arr, n);
 * 
 * // OR for recursive version
 * // insertionSortRecursive(arr, n);
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 */
