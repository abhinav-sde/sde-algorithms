/*
 * HEAP SORT ALGORITHM
 * 
 * Description:
 * Heap sort uses a binary heap data structure. It first builds a max heap,
 * then repeatedly extracts the maximum element and rebuilds the heap.
 * 
 * Time Complexity:
 * - Best Case: O(n log n)
 * - Average Case: O(n log n)
 * - Worst Case: O(n log n)
 * 
 * Space Complexity: O(1) - In-place sorting
 * 
 * Stability: Unstable (can change relative order of equal elements)
 * 
 * Advantages:
 * - Guaranteed O(n log n) time complexity
 * - In-place sorting (O(1) extra space)
 * - No worst case like quicksort
 * - Good for priority queues
 * 
 * Disadvantages:
 * - Not stable
 * - Slower than quicksort in practice
 * - Not cache-friendly
 */

#include <iostream>
#include <vector>
using namespace std;

// Heapify a subtree rooted at index i
void heapify(vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    
    // If left child is larger than root
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }
    
    // If right child is larger than largest so far
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }
    
    // If largest is not root
    if (largest != i) {
        swap(arr[i], arr[largest]);
        
        // Recursively heapify the affected subtree
        heapify(arr, n, largest);
    }
}

// Heap Sort - Standard Implementation
void heapSort(vector<int>& arr, int n) {
    // Build max heap
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }
    
    // Extract elements from heap one by one
    for (int i = n - 1; i > 0; i--) {
        // Move current root to end
        swap(arr[0], arr[i]);
        
        // Heapify the reduced heap
        heapify(arr, i, 0);
    }
}

// Iterative Heapify (alternative implementation)
void heapifyIterative(vector<int>& arr, int n, int i) {
    while (true) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        
        if (left < n && arr[left] > arr[largest]) {
            largest = left;
        }
        
        if (right < n && arr[right] > arr[largest]) {
            largest = right;
        }
        
        if (largest == i) {
            break;
        }
        
        swap(arr[i], arr[largest]);
        i = largest;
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
 * // Call heap sort
 * heapSort(arr, n);
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 */
