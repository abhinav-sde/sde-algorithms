/*
 * COUNTING SORT ALGORITHM
 * 
 * Description:
 * Counting sort is a non-comparison based sorting algorithm.
 * It counts the occurrences of each element and uses arithmetic
 * to determine the position of each element in the output.
 * 
 * Time Complexity:
 * - Best Case: O(n + k) where k is the range of input
 * - Average Case: O(n + k)
 * - Worst Case: O(n + k)
 * 
 * Space Complexity: O(n + k)
 * 
 * Stability: Stable (maintains relative order of equal elements)
 * 
 * Advantages:
 * - Linear time complexity when k = O(n)
 * - Stable sorting algorithm
 * - Good for small range of integers
 * 
 * Disadvantages:
 * - Not suitable for large range of values
 * - Only works with non-negative integers (or needs modification)
 * - Requires extra space proportional to range
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Counting Sort - For non-negative integers
void countingSort(vector<int>& arr, int n) {
    if (n == 0) return;
    
    // Find maximum element
    int maxVal = *max_element(arr.begin(), arr.end());
    
    // Create count array
    vector<int> count(maxVal + 1, 0);
    
    // Store count of each element
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }
    
    // Modify count array to store actual positions
    for (int i = 1; i <= maxVal; i++) {
        count[i] += count[i - 1];
    }
    
    // Build output array
    vector<int> output(n);
    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }
    
    // Copy output array to original array
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

// Counting Sort - For any range (including negative numbers)
void countingSortGeneral(vector<int>& arr, int n) {
    if (n == 0) return;
    
    // Find minimum and maximum elements
    int minVal = *min_element(arr.begin(), arr.end());
    int maxVal = *max_element(arr.begin(), arr.end());
    int range = maxVal - minVal + 1;
    
    // Create count array
    vector<int> count(range, 0);
    
    // Store count of each element
    for (int i = 0; i < n; i++) {
        count[arr[i] - minVal]++;
    }
    
    // Modify count array
    for (int i = 1; i < range; i++) {
        count[i] += count[i - 1];
    }
    
    // Build output array
    vector<int> output(n);
    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i] - minVal] - 1] = arr[i];
        count[arr[i] - minVal]--;
    }
    
    // Copy to original array
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

// Simple Counting Sort (not stable, but simpler)
void countingSortSimple(vector<int>& arr, int n) {
    if (n == 0) return;
    
    int maxVal = *max_element(arr.begin(), arr.end());
    vector<int> count(maxVal + 1, 0);
    
    // Count occurrences
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }
    
    // Reconstruct array
    int index = 0;
    for (int i = 0; i <= maxVal; i++) {
        while (count[i] > 0) {
            arr[index++] = i;
            count[i]--;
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
 * cout << "Enter " << n << " non-negative elements: ";
 * for (int i = 0; i < n; i++) {
 *     cin >> arr[i];
 * }
 * 
 * cout << "Original array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 * 
 * // Call counting sort
 * countingSort(arr, n);
 * 
 * // OR for general version (supports negative numbers)
 * // countingSortGeneral(arr, n);
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 */
