/*
 * SHELL SORT ALGORITHM
 * 
 * Description:
 * Shell sort is an optimization of insertion sort that allows exchange
 * of items that are far apart. It starts by sorting pairs of elements
 * far apart from each other, then progressively reducing the gap.
 * 
 * Time Complexity:
 * - Best Case: O(n log n)
 * - Average Case: Depends on gap sequence (O(n^(3/2)) for Shell's sequence)
 * - Worst Case: O(n²) for worst gap sequence
 * 
 * Space Complexity: O(1) - In-place sorting
 * 
 * Stability: Unstable (can change relative order of equal elements)
 * 
 * Advantages:
 * - Faster than insertion sort for larger arrays
 * - In-place sorting
 * - Simple to implement
 * - No worst case like quicksort
 * 
 * Disadvantages:
 * - Not stable
 * - Performance depends on gap sequence
 * - Slower than merge sort and quicksort
 */

#include <iostream>
#include <vector>
using namespace std;

// Shell Sort - Using Shell's original sequence (n/2, n/4, ..., 1)
void shellSort(vector<int>& arr, int n) {
    // Start with a big gap, then reduce the gap
    for (int gap = n / 2; gap > 0; gap /= 2) {
        // Do a gapped insertion sort
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            
            // Shift earlier gap-sorted elements up
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            
            // Put temp in its correct location
            arr[j] = temp;
        }
    }
}

// Shell Sort - Using Knuth's sequence (1, 4, 13, 40, 121, ...)
void shellSortKnuth(vector<int>& arr, int n) {
    // Generate gap sequence: h = 3*h + 1
    int gap = 1;
    while (gap < n / 3) {
        gap = 3 * gap + 1;
    }
    
    // Start with largest gap and work down to 1
    while (gap >= 1) {
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            
            arr[j] = temp;
        }
        gap /= 3;
    }
}

// Shell Sort - Using Sedgewick's sequence
void shellSortSedgewick(vector<int>& arr, int n) {
    // Sedgewick sequence: 1, 5, 19, 41, 109, ...
    vector<int> gaps;
    
    // Generate gap sequence
    int k = 0;
    while (true) {
        int gap;
        if (k % 2 == 0) {
            gap = 9 * (1 << k) - 9 * (1 << (k/2)) + 1;
        } else {
            gap = 8 * (1 << k) - 6 * (1 << ((k+1)/2)) + 1;
        }
        
        if (gap >= n) break;
        gaps.push_back(gap);
        k++;
    }
    
    // Sort using gaps in reverse order
    for (int g = gaps.size() - 1; g >= 0; g--) {
        int gap = gaps[g];
        
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            
            arr[j] = temp;
        }
    }
    
    // Final pass with gap = 1
    for (int i = 1; i < n; i++) {
        int temp = arr[i];
        int j = i - 1;
        
        while (j >= 0 && arr[j] > temp) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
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
 * // Call shell sort (Shell's sequence)
 * shellSort(arr, n);
 * 
 * // OR using Knuth's sequence (recommended)
 * // shellSortKnuth(arr, n);
 * 
 * // OR using Sedgewick's sequence
 * // shellSortSedgewick(arr, n);
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 */
