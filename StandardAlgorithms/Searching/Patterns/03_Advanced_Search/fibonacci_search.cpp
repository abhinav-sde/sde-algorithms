/*
 * FIBONACCI SEARCH ALGORITHM
 * 
 * Description:
 * Fibonacci search is a comparison-based technique that uses Fibonacci numbers
 * to search an element in a sorted array. It divides the array into unequal parts
 * using Fibonacci numbers.
 * 
 * Time Complexity:
 * - Best Case: O(1)
 * - Average/Worst Case: O(log n)
 * 
 * Space Complexity: O(1)
 * 
 * Prerequisites:
 * - Array MUST be sorted
 * 
 * Advantages:
 * - Uses only addition and subtraction (no division like binary search)
 * - Useful for systems where division is expensive
 * - Good for large arrays
 * 
 * Disadvantages:
 * - More complex than binary search
 * - Requires sorted array
 * - Slightly slower than binary search in practice
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Fibonacci Search Algorithm
int fibonacciSearch(vector<int>& arr, int n, int target) {
    // Initialize fibonacci numbers
    int fibM2 = 0;   // (m-2)'th Fibonacci number
    int fibM1 = 1;   // (m-1)'th Fibonacci number
    int fibM = fibM2 + fibM1;  // m'th Fibonacci number
    
    // Find the smallest Fibonacci number greater than or equal to n
    while (fibM < n) {
        fibM2 = fibM1;
        fibM1 = fibM;
        fibM = fibM2 + fibM1;
    }
    
    // Marks the eliminated range from front
    int offset = -1;
    
    // While there are elements to be inspected
    while (fibM > 1) {
        // Check if fibM2 is a valid location
        int i = min(offset + fibM2, n - 1);
        
        // If target is greater than the value at index fibM2, cut the subarray from offset to i
        if (arr[i] < target) {
            fibM = fibM1;
            fibM1 = fibM2;
            fibM2 = fibM - fibM1;
            offset = i;
        }
        // If target is less than the value at index fibM2, cut the subarray after i+1
        else if (arr[i] > target) {
            fibM = fibM2;
            fibM1 = fibM1 - fibM2;
            fibM2 = fibM - fibM1;
        }
        // Element found
        else {
            return i;
        }
    }
    
    // Comparing the last element with target
    if (fibM1 && offset + 1 < n && arr[offset + 1] == target) {
        return offset + 1;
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
 * int result = fibonacciSearch(arr, n, target);
 * if (result != -1) {
 *     cout << "Element found at index: " << result << endl;
 * } else {
 *     cout << "Element not found!" << endl;
 * }
 */
