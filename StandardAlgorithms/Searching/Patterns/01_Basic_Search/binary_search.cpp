/*
 * BINARY SEARCH ALGORITHM
 * 
 * Description:
 * Binary search is an efficient algorithm for finding an element in a SORTED array.
 * It works by repeatedly dividing the search interval in half.
 * 
 * Time Complexity:
 * - Best Case: O(1) - Element found at middle
 * - Average Case: O(log n)
 * - Worst Case: O(log n)
 * 
 * Space Complexity: 
 * - Iterative: O(1)
 * - Recursive: O(log n) - due to recursion stack
 * 
 * Prerequisites:
 * - Array MUST be sorted
 * 
 * Advantages:
 * - Very fast for large datasets
 * - Efficient time complexity
 * 
 * Disadvantages:
 * - Requires sorted array
 * - Not suitable for linked lists
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Binary Search - Iterative Approach
int binarySearchIterative(vector<int>& arr, int n, int target) {
    int left = 0;
    int right = n - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;  // Prevents overflow
        
        if (arr[mid] == target) {
            return mid;  // Element found
        }
        else if (arr[mid] < target) {
            left = mid + 1;  // Search in right half
        }
        else {
            right = mid - 1;  // Search in left half
        }
    }
    
    return -1;  // Element not found
}

// Binary Search - Recursive Approach
int binarySearchRecursive(vector<int>& arr, int left, int right, int target) {
    if (left > right) {
        return -1;  // Base case: element not found
    }
    
    int mid = left + (right - left) / 2;
    
    if (arr[mid] == target) {
        return mid;  // Element found
    }
    else if (arr[mid] < target) {
        return binarySearchRecursive(arr, mid + 1, right, target);  // Search right
    }
    else {
        return binarySearchRecursive(arr, left, mid - 1, target);  // Search left
    }
}

// Find first occurrence of element in sorted array
int findFirstOccurrence(vector<int>& arr, int n, int target) {
    int left = 0, right = n - 1;
    int result = -1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            result = mid;
            right = mid - 1;  // Continue searching in left half
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    
    return result;
}

// Find last occurrence of element in sorted array
int findLastOccurrence(vector<int>& arr, int n, int target) {
    int left = 0, right = n - 1;
    int result = -1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            result = mid;
            left = mid + 1;  // Continue searching in right half
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    
    return result;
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
 * int result = binarySearchIterative(arr, n, target);
 * 
 * // OR Recursive approach
 * // int result = binarySearchRecursive(arr, 0, n - 1, target);
 * 
 * if (result != -1) {
 *     cout << "Element found at index: " << result << endl;
 * } else {
 *     cout << "Element not found!" << endl;
 * }
 */
