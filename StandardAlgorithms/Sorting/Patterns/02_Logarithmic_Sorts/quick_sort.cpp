/*
 * QUICK SORT ALGORITHM
 * 
 * Description:
 * Quick sort is a divide-and-conquer algorithm that picks a pivot element
 * and partitions the array around it, then recursively sorts the subarrays.
 * 
 * Time Complexity:
 * - Best Case: O(n log n) - When pivot divides array evenly
 * - Average Case: O(n log n)
 * - Worst Case: O(n²) - When array is already sorted (with poor pivot choice)
 * 
 * Space Complexity: 
 * - O(log n) - Recursion stack space
 * - O(n) in worst case
 * 
 * Stability: Unstable (can change relative order of equal elements)
 * 
 * Advantages:
 * - Very fast in practice (fastest for average case)
 * - In-place sorting (no extra array needed)
 * - Cache-friendly
 * - Widely used in practice
 * 
 * Disadvantages:
 * - O(n²) worst case (can be avoided with good pivot selection)
 * - Not stable
 * - Recursive (uses stack space)
 */

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

// Partition function - Last element as pivot
int partitionLast(vector<int>& arr, int low, int high) {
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

// Quick Sort - Last element as pivot
void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partitionLast(arr, low, high);
        
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Partition function - First element as pivot
int partitionFirst(vector<int>& arr, int low, int high) {
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    
    while (i <= j) {
        while (i <= high && arr[i] <= pivot) i++;
        while (j >= low && arr[j] > pivot) j--;
        
        if (i < j) {
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[low], arr[j]);
    return j;
}

// Quick Sort - First element as pivot
void quickSortFirst(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partitionFirst(arr, low, high);
        
        quickSortFirst(arr, low, pi - 1);
        quickSortFirst(arr, pi + 1, high);
    }
}

// Partition function - Random pivot
int partitionRandom(vector<int>& arr, int low, int high) {
    // Choose random pivot
    int randomIndex = low + rand() % (high - low + 1);
    swap(arr[randomIndex], arr[high]);
    
    return partitionLast(arr, low, high);
}

// Quick Sort - Random pivot (avoids worst case)
void quickSortRandom(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partitionRandom(arr, low, high);
        
        quickSortRandom(arr, low, pi - 1);
        quickSortRandom(arr, pi + 1, high);
    }
}

// Partition function - Median of three
int medianOfThree(vector<int>& arr, int low, int high) {
    int mid = low + (high - low) / 2;
    
    if (arr[low] > arr[mid]) swap(arr[low], arr[mid]);
    if (arr[low] > arr[high]) swap(arr[low], arr[high]);
    if (arr[mid] > arr[high]) swap(arr[mid], arr[high]);
    
    swap(arr[mid], arr[high]);
    return partitionLast(arr, low, high);
}

// Quick Sort - Median of three pivot
void quickSortMedian(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = medianOfThree(arr, low, high);
        
        quickSortMedian(arr, low, pi - 1);
        quickSortMedian(arr, pi + 1, high);
    }
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * // Initialize random seed for random pivot
 * srand(time(0));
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
 * // Call quick sort (last element as pivot)
 * quickSort(arr, 0, n - 1);
 * 
 * // OR for random pivot (recommended)
 * // quickSortRandom(arr, 0, n - 1);
 * 
 * // OR for median of three pivot
 * // quickSortMedian(arr, 0, n - 1);
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 */
