/*
 * JUMP SEARCH ALGORITHM
 * 
 * Description:
 * Jump search is an algorithm for sorted arrays. It works by jumping ahead
 * by fixed steps and then performing linear search in the identified block.
 * 
 * Time Complexity:
 * - Best Case: O(1)
 * - Average/Worst Case: O(√n)
 * 
 * Space Complexity: O(1)
 * 
 * Prerequisites:
 * - Array MUST be sorted
 * 
 * Optimal Jump Size: √n (square root of array size)
 * 
 * Advantages:
 * - Better than linear search
 * - Simpler than binary search
 * - Works well for systems where jumping back is costly
 * 
 * Disadvantages:
 * - Slower than binary search
 * - Requires sorted array
 */

#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

// Jump Search Algorithm
int jumpSearch(vector<int>& arr, int n, int target) {
    // Finding block size to be jumped
    int step = sqrt(n);
    int prev = 0;
    
    // Finding the block where element is present (if it exists)
    while (arr[min(step, n) - 1] < target) {
        prev = step;
        step += sqrt(n);
        
        // If we reached beyond the array
        if (prev >= n) {
            return -1;
        }
    }
    
    // Doing linear search in the identified block
    while (arr[prev] < target) {
        prev++;
        
        // If we reached next block or end of array
        if (prev == min(step, n)) {
            return -1;
        }
    }
    
    // If element is found
    if (arr[prev] == target) {
        return prev;
    }
    
    return -1;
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
 * int result = jumpSearch(arr, n, target);
 * if (result != -1) {
 *     cout << "Element found at index: " << result << endl;
 * } else {
 *     cout << "Element not found!" << endl;
 * }
 */
