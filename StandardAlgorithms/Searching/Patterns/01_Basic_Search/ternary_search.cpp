/*
 * TERNARY SEARCH ALGORITHM
 * 
 * Description:
 * Ternary search is a divide-and-conquer algorithm that divides the array into
 * three parts instead of two (like binary search). It uses two mid points.
 * 
 * Time Complexity:
 * - Best Case: O(1)
 * - Average/Worst Case: O(log₃ n)
 * 
 * Space Complexity:
 * - Iterative: O(1)
 * - Recursive: O(log n)
 * 
 * Prerequisites:
 * - Array MUST be sorted
 * 
 * Note:
 * Despite having log₃ n complexity, ternary search is generally slower than
 * binary search in practice due to more comparisons per iteration.
 * 
 * Use Cases:
 * - Finding maximum/minimum in unimodal functions
 * - Optimization problems
 * 
 * Advantages:
 * - Can be useful for finding peaks in unimodal arrays
 * 
 * Disadvantages:
 * - More comparisons than binary search
 * - Generally slower than binary search for searching
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Ternary Search - Iterative Approach
int ternarySearchIterative(vector<int>& arr, int n, int target) {
    int left = 0;
    int right = n - 1;
    
    while (left <= right) {
        // Find two mid points
        int mid1 = left + (right - left) / 3;
        int mid2 = right - (right - left) / 3;
        
        // Check if target is at mid1 or mid2
        if (arr[mid1] == target) {
            return mid1;
        }
        if (arr[mid2] == target) {
            return mid2;
        }
        
        // Determine which third to search
        if (target < arr[mid1]) {
            // Target is in first third
            right = mid1 - 1;
        }
        else if (target > arr[mid2]) {
            // Target is in last third
            left = mid2 + 1;
        }
        else {
            // Target is in middle third
            left = mid1 + 1;
            right = mid2 - 1;
        }
    }
    
    return -1;  // Element not found
}

// Ternary Search - Recursive Approach
int ternarySearchRecursive(vector<int>& arr, int left, int right, int target) {
    if (left > right) {
        return -1;  // Base case: element not found
    }
    
    // Find two mid points
    int mid1 = left + (right - left) / 3;
    int mid2 = right - (right - left) / 3;
    
    // Check if target is at mid1 or mid2
    if (arr[mid1] == target) {
        return mid1;
    }
    if (arr[mid2] == target) {
        return mid2;
    }
    
    // Recursively search in appropriate third
    if (target < arr[mid1]) {
        return ternarySearchRecursive(arr, left, mid1 - 1, target);
    }
    else if (target > arr[mid2]) {
        return ternarySearchRecursive(arr, mid2 + 1, right, target);
    }
    else {
        return ternarySearchRecursive(arr, mid1 + 1, mid2 - 1, target);
    }
}

// Find maximum in a unimodal array (array that first increases then decreases)
int findPeakInUnimodal(vector<int>& arr, int n) {
    int left = 0;
    int right = n - 1;
    
    while (left < right) {
        int mid1 = left + (right - left) / 3;
        int mid2 = right - (right - left) / 3;
        
        if (arr[mid1] < arr[mid2]) {
            left = mid1 + 1;
        }
        else {
            right = mid2 - 1;
        }
    }
    
    return left;  // Returns index of peak element
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * int n;
 * cout << "Enter size of array: ";
 * cin >> n;
 * 
 * vector<int> arr(n);
 * cout << "Enter " << n << " SORTED elements: ";
 * for (int i = 0; i < n; i++) {
 *     cin >> arr[i];
 * }
 * 
 * // Sort the array if not sorted
 * sort(arr.begin(), arr.end());
 * 
 * int target;
 * cout << "Enter element to search: ";
 * cin >> target;
 * 
 * // Iterative approach
 * int result = ternarySearchIterative(arr, n, target);
 * 
 * // OR Recursive approach
 * // int result = ternarySearchRecursive(arr, 0, n - 1, target);
 * 
 * if (result != -1) {
 *     cout << "Element found at index: " << result << endl;
 * } else {
 *     cout << "Element not found!" << endl;
 * }
 */
