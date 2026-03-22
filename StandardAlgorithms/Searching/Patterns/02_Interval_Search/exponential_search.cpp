/*
 * EXPONENTIAL SEARCH ALGORITHM
 * 
 * Description:
 * Exponential search (also called doubling search or galloping search) is particularly
 * useful for unbounded/infinite arrays. It works by finding a range where the element
 * might be present and then performing binary search in that range.
 * 
 * Time Complexity:
 * - Best Case: O(1)
 * - Average/Worst Case: O(log n)
 * 
 * Space Complexity: O(1) for iterative binary search
 * 
 * Prerequisites:
 * - Array MUST be sorted
 * 
 * Algorithm Steps:
 * 1. Start with subarray size 1
 * 2. Keep doubling the size until arr[i] >= target or i >= n
 * 3. Perform binary search in the identified range
 * 
 * Advantages:
 * - Useful for unbounded/infinite arrays
 * - Better than binary search when element is closer to beginning
 * - Useful when we don't know the size of array
 * 
 * Disadvantages:
 * - Requires sorted array
 * - Slightly more complex than binary search
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Binary Search helper function (iterative)
int binarySearch(vector<int>& arr, int left, int right, int target) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid;
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    return -1;
}

// Exponential Search Algorithm
int exponentialSearch(vector<int>& arr, int n, int target) {
    // If element is at first position
    if (arr[0] == target) {
        return 0;
    }
    
    // Find range for binary search by repeated doubling
    int i = 1;
    while (i < n && arr[i] <= target) {
        i = i * 2;
    }
    
    // Call binary search for the found range
    return binarySearch(arr, i / 2, min(i, n - 1), target);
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
 * int result = exponentialSearch(arr, n, target);
 * if (result != -1) {
 *     cout << "Element found at index: " << result << endl;
 * } else {
 *     cout << "Element not found!" << endl;
 * }
 */
