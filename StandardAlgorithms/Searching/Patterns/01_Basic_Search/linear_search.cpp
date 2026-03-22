/*
 * LINEAR SEARCH ALGORITHM
 * 
 * Description:
 * Linear search is the simplest searching algorithm that checks every element
 * in the array sequentially until the target element is found or the end is reached.
 * 
 * Time Complexity:
 * - Best Case: O(1) - Element found at first position
 * - Average Case: O(n) - Element found in middle
 * - Worst Case: O(n) - Element not found or at last position
 * 
 * Space Complexity: O(1)
 * 
 * Advantages:
 * - Works on unsorted arrays
 * - Simple to implement
 * - No preprocessing required
 * 
 * Disadvantages:
 * - Slow for large datasets
 * - Not efficient compared to other algorithms
 */

#include <iostream>
#include <vector>
using namespace std;

// Linear Search - Returns index of element if found, else -1
int linearSearch(vector<int>& arr, int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;  // Element found at index i
        }
    }
    return -1;  // Element not found
}

// Linear Search - Returns all occurrences of element
vector<int> linearSearchAll(vector<int>& arr, int n, int target) {
    vector<int> indices;
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            indices.push_back(i);
        }
    }
    return indices;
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
 * int target;
 * cout << "Enter element to search: ";
 * cin >> target;
 * 
 * int result = linearSearch(arr, n, target);
 * if (result != -1) {
 *     cout << "Element found at index: " << result << endl;
 * } else {
 *     cout << "Element not found!" << endl;
 * }
 */
