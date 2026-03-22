/*
 * RADIX SORT ALGORITHM
 * 
 * Description:
 * Radix sort is a non-comparison based sorting algorithm that sorts
 * numbers digit by digit starting from least significant digit to
 * most significant digit using counting sort as a subroutine.
 * 
 * Time Complexity:
 * - Best Case: O(d * (n + k)) where d is number of digits, k is base
 * - Average Case: O(d * (n + k))
 * - Worst Case: O(d * (n + k))
 * 
 * Space Complexity: O(n + k)
 * 
 * Stability: Stable (maintains relative order of equal elements)
 * 
 * Advantages:
 * - Linear time complexity for fixed number of digits
 * - Stable sorting algorithm
 * - Good for integers with limited digits
 * 
 * Disadvantages:
 * - Only works with integers or strings
 * - Requires extra space
 * - Slower than comparison sorts for small datasets
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Counting sort for a specific digit (used by radix sort)
void countingSortByDigit(vector<int>& arr, int n, int exp) {
    vector<int> output(n);
    vector<int> count(10, 0);
    
    // Store count of occurrences
    for (int i = 0; i < n; i++) {
        count[(arr[i] / exp) % 10]++;
    }
    
    // Change count[i] to actual position
    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }
    
    // Build output array
    for (int i = n - 1; i >= 0; i--) {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;
    }
    
    // Copy output to arr
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

// Radix Sort - Standard Implementation (LSD - Least Significant Digit)
void radixSort(vector<int>& arr, int n) {
    if (n == 0) return;
    
    // Find maximum number to know number of digits
    int maxVal = *max_element(arr.begin(), arr.end());
    
    // Do counting sort for every digit
    // exp is 10^i where i is current digit number
    for (int exp = 1; maxVal / exp > 0; exp *= 10) {
        countingSortByDigit(arr, n, exp);
    }
}

// Radix Sort - For negative numbers
void radixSortWithNegative(vector<int>& arr, int n) {
    if (n == 0) return;
    
    // Separate positive and negative numbers
    vector<int> positive, negative;
    
    for (int i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            positive.push_back(arr[i]);
        } else {
            negative.push_back(-arr[i]);  // Store absolute value
        }
    }
    
    // Sort both arrays
    if (!positive.empty()) {
        radixSort(positive, positive.size());
    }
    
    if (!negative.empty()) {
        radixSort(negative, negative.size());
        // Reverse negative array and negate values
        reverse(negative.begin(), negative.end());
        for (int& num : negative) {
            num = -num;
        }
    }
    
    // Merge back
    int index = 0;
    for (int num : negative) {
        arr[index++] = num;
    }
    for (int num : positive) {
        arr[index++] = num;
    }
}

// Radix Sort - MSD (Most Significant Digit) version
void radixSortMSD(vector<int>& arr, int left, int right, int exp) {
    if (left >= right || exp == 0) {
        return;
    }
    
    vector<vector<int>> buckets(10);
    
    // Distribute elements into buckets
    for (int i = left; i <= right; i++) {
        int digit = (arr[i] / exp) % 10;
        buckets[digit].push_back(arr[i]);
    }
    
    // Copy back and recursively sort each bucket
    int index = left;
    for (int i = 0; i < 10; i++) {
        for (int num : buckets[i]) {
            arr[index++] = num;
        }
    }
    
    // Recursively sort each bucket
    index = left;
    for (int i = 0; i < 10; i++) {
        if (!buckets[i].empty()) {
            radixSortMSD(arr, index, index + buckets[i].size() - 1, exp / 10);
            index += buckets[i].size();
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
 * // Call radix sort (LSD)
 * radixSort(arr, n);
 * 
 * // OR for version with negative numbers
 * // radixSortWithNegative(arr, n);
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 */
