/*
 * MERGE SORT ALGORITHM
 * 
 * Description:
 * Merge sort is a divide-and-conquer algorithm that divides the array into
 * two halves, recursively sorts them, and then merges the sorted halves.
 * 
 * Time Complexity:
 * - Best Case: O(n log n)
 * - Average Case: O(n log n)
 * - Worst Case: O(n log n)
 * 
 * Space Complexity: O(n) - Requires extra space for merging
 * 
 * Stability: Stable (maintains relative order of equal elements)
 * 
 * Advantages:
 * - Guaranteed O(n log n) time complexity
 * - Stable sorting algorithm
 * - Good for linked lists
 * - Predictable performance
 * - Parallelizable
 * 
 * Disadvantages:
 * - Requires O(n) extra space
 * - Slower than quicksort in practice for arrays
 * - Not in-place
 */

#include <iostream>
#include <vector>
using namespace std;

// Merge two sorted subarrays
void merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    
    // Create temporary arrays
    vector<int> L(n1), R(n2);
    
    // Copy data to temporary arrays
    for (int i = 0; i < n1; i++) {
        L[i] = arr[left + i];
    }
    for (int j = 0; j < n2; j++) {
        R[j] = arr[mid + 1 + j];
    }
    
    // Merge the temporary arrays back
    int i = 0, j = 0, k = left;
    
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }
    
    // Copy remaining elements of L[]
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }
    
    // Copy remaining elements of R[]
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// Merge Sort - Standard Implementation
void mergeSort(vector<int>& arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        
        // Sort first and second halves
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        
        // Merge the sorted halves
        merge(arr, left, mid, right);
    }
}

// Merge Sort - Iterative Implementation
void mergeSortIterative(vector<int>& arr, int n) {
    // Start with merge subarrays of size 1, then 2, 4, 8, ...
    for (int currSize = 1; currSize < n; currSize *= 2) {
        // Pick starting index of left sub array to be merged
        for (int leftStart = 0; leftStart < n - 1; leftStart += 2 * currSize) {
            // Find ending point of left subarray
            int mid = min(leftStart + currSize - 1, n - 1);
            
            // Find ending point of right subarray
            int rightEnd = min(leftStart + 2 * currSize - 1, n - 1);
            
            // Merge subarrays
            merge(arr, leftStart, mid, rightEnd);
        }
    }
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
 * // Call merge sort (recursive)
 * mergeSort(arr, 0, n - 1);
 * 
 * // OR for iterative version
 * // mergeSortIterative(arr, n);
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 */
