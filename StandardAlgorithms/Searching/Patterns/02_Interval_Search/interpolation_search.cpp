/*
 * INTERPOLATION SEARCH ALGORITHM
 * 
 * Description:
 * Interpolation search is an improved variant of binary search for uniformly
 * distributed sorted arrays. It calculates the probable position using interpolation.
 * 
 * Time Complexity:
 * - Best Case: O(1)
 * - Average Case: O(log log n) - for uniformly distributed data
 * - Worst Case: O(n) - for non-uniform distribution
 * 
 * Space Complexity: O(1)
 * 
 * Prerequisites:
 * - Array MUST be sorted
 * - Works best with uniformly distributed data
 * 
 * Formula:
 * pos = low + [(target - arr[low]) * (high - low) / (arr[high] - arr[low])]
 * 
 * Advantages:
 * - Very fast for uniformly distributed sorted arrays
 * - Better than binary search for such cases
 * 
 * Disadvantages:
 * - Requires sorted array
 * - Poor performance on non-uniform data
 * - Can be slower than binary search in worst case
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Interpolation Search Algorithm
int interpolationSearch(vector<int>& arr, int n, int target) {
    int low = 0;
    int high = n - 1;
    
    while (low <= high && target >= arr[low] && target <= arr[high]) {
        // If array has only one element
        if (low == high) {
            if (arr[low] == target) {
                return low;
            }
            return -1;
        }
        
        // Probing the position with keeping uniform distribution in mind
        int pos = low + ((double)(high - low) / (arr[high] - arr[low])) * (target - arr[low]);
        
        // Target found
        if (arr[pos] == target) {
            return pos;
        }
        
        // If target is larger, search in right subarray
        if (arr[pos] < target) {
            low = pos + 1;
        }
        // If target is smaller, search in left subarray
        else {
            high = pos - 1;
        }
    }
    
    return -1;  // Element not found
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * int n;
 * cout << "Enter size of array: ";
 * cin >> n;
 * 
 * vector<int> arr(n);
 * cout << "Enter " << n << " SORTED elements (preferably uniformly distributed): ";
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
 * int result = interpolationSearch(arr, n, target);
 * if (result != -1) {
 *     cout << "Element found at index: " << result << endl;
 * } else {
 *     cout << "Element not found!" << endl;
 * }
 */
