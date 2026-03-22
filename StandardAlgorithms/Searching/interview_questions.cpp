/*
 * ========================================
 * SEARCHING - IMPORTANT INTERVIEW QUESTIONS
 * FOR SDE1 and SDE2 POSITIONS
 * ========================================
 * 
 * This file contains the most frequently asked searching questions
 * in technical interviews at top companies (Google, Amazon, Microsoft, etc.)
 * 
 * Each question includes:
 * - Problem statement
 * - Approach explanation
 * - Time and space complexity
 * - Complete implementation
 * - How to call from main (in comments)
 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <cmath>
using namespace std;

// ==================== QUESTION 1 ====================
/*
 * PROBLEM: Find First and Last Position of Element in Sorted Array
 * 
 * Given a sorted array of integers, find the starting and ending position
 * of a given target value. If target is not found, return [-1, -1].
 * 
 * Example:
 * Input: arr = [5,7,7,8,8,10], target = 8
 * Output: [3, 4]
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Google, Amazon, Facebook, Microsoft
 */

int findFirstOccurrence(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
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

int findLastOccurrence(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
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

vector<int> searchRange(vector<int>& arr, int target) {
    vector<int> result(2, -1);
    result[0] = findFirstOccurrence(arr, target);
    if (result[0] != -1) {
        result[1] = findLastOccurrence(arr, target);
    }
    return result;
}

/*
 * HOW TO CALL:
 * vector<int> arr = {5, 7, 7, 8, 8, 10};
 * int target = 8;
 * vector<int> result = searchRange(arr, target);
 * cout << "[" << result[0] << ", " << result[1] << "]" << endl;
 */

// ==================== QUESTION 2 ====================
/*
 * PROBLEM: Search in Rotated Sorted Array
 * 
 * A sorted array is rotated at some pivot. Find the index of target.
 * Return -1 if not found.
 * 
 * Example:
 * Input: arr = [4,5,6,7,0,1,2], target = 0
 * Output: 4
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Microsoft, Google, Facebook
 */

int searchRotatedArray(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid;
        }
        
        // Determine which half is sorted
        if (arr[left] <= arr[mid]) {
            // Left half is sorted
            if (target >= arr[left] && target < arr[mid]) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        } else {
            // Right half is sorted
            if (target > arr[mid] && target <= arr[right]) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
    }
    return -1;
}

/*
 * HOW TO CALL:
 * vector<int> arr = {4, 5, 6, 7, 0, 1, 2};
 * int target = 0;
 * int result = searchRotatedArray(arr, target);
 * cout << "Index: " << result << endl;
 */

// ==================== QUESTION 3 ====================
/*
 * PROBLEM: Find Peak Element
 * 
 * A peak element is an element that is strictly greater than its neighbors.
 * Find the index of any peak element.
 * 
 * Example:
 * Input: arr = [1,2,3,1]
 * Output: 2 (element 3 is a peak)
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Google, Amazon, Microsoft
 */

int findPeakElement(vector<int>& arr) {
    int left = 0, right = arr.size() - 1;
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] > arr[mid + 1]) {
            // Peak is on the left side (including mid)
            right = mid;
        } else {
            // Peak is on the right side
            left = mid + 1;
        }
    }
    return left;
}

/*
 * HOW TO CALL:
 * vector<int> arr = {1, 2, 3, 1};
 * int peakIndex = findPeakElement(arr);
 * cout << "Peak at index: " << peakIndex << " with value: " << arr[peakIndex] << endl;
 */

// ==================== QUESTION 4 ====================
/*
 * PROBLEM: Find Minimum in Rotated Sorted Array
 * 
 * Find the minimum element in a rotated sorted array.
 * 
 * Example:
 * Input: arr = [3,4,5,1,2]
 * Output: 1
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Microsoft, Google
 */

int findMin(vector<int>& arr) {
    int left = 0, right = arr.size() - 1;
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] > arr[right]) {
            // Minimum is in right half
            left = mid + 1;
        } else {
            // Minimum is in left half (including mid)
            right = mid;
        }
    }
    return arr[left];
}

/*
 * HOW TO CALL:
 * vector<int> arr = {3, 4, 5, 1, 2};
 * int minVal = findMin(arr);
 * cout << "Minimum element: " << minVal << endl;
 */

// ==================== QUESTION 5 ====================
/*
 * PROBLEM: Search in a 2D Matrix
 * 
 * Search for a target value in an m x n matrix.
 * The matrix has the following properties:
 * - Integers in each row are sorted from left to right
 * - The first integer of each row is greater than the last integer of the previous row
 * 
 * Example:
 * Input: matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 3
 * Output: true
 * 
 * Time Complexity: O(log(m*n))
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Google, Microsoft
 */

bool searchMatrix(vector<vector<int>>& matrix, int target) {
    if (matrix.empty() || matrix[0].empty()) return false;
    
    int m = matrix.size();
    int n = matrix[0].size();
    int left = 0, right = m * n - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        int midValue = matrix[mid / n][mid % n];
        
        if (midValue == target) {
            return true;
        } else if (midValue < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return false;
}

/*
 * HOW TO CALL:
 * vector<vector<int>> matrix = {{1,3,5,7},{10,11,16,20},{23,30,34,60}};
 * int target = 3;
 * bool found = searchMatrix(matrix, target);
 * cout << (found ? "Found" : "Not Found") << endl;
 */

// ==================== QUESTION 6 ====================
/*
 * PROBLEM: Find Square Root (Integer Part)
 * 
 * Given a non-negative integer x, compute and return the square root of x.
 * Return only the integer part (floor value).
 * 
 * Example:
 * Input: x = 8
 * Output: 2 (sqrt(8) = 2.828...)
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Microsoft, Google
 */

int mySqrt(int x) {
    if (x == 0 || x == 1) return x;
    
    int left = 1, right = x;
    int result = 0;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        // To avoid overflow, use division instead of multiplication
        if (mid <= x / mid) {
            result = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

/*
 * HOW TO CALL:
 * int x = 8;
 * int sqrtVal = mySqrt(x);
 * cout << "Square root of " << x << " is: " << sqrtVal << endl;
 */

// ==================== QUESTION 7 ====================
/*
 * PROBLEM: Find K Closest Elements
 * 
 * Given a sorted array, find k closest elements to a given target x.
 * 
 * Example:
 * Input: arr = [1,2,3,4,5], k = 4, x = 3
 * Output: [1,2,3,4]
 * 
 * Time Complexity: O(log n + k)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Google, Facebook
 */

vector<int> findClosestElements(vector<int>& arr, int k, int x) {
    int left = 0, right = arr.size() - k;
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        
        if (x - arr[mid] > arr[mid + k] - x) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }
    
    return vector<int>(arr.begin() + left, arr.begin() + left + k);
}

/*
 * HOW TO CALL:
 * vector<int> arr = {1, 2, 3, 4, 5};
 * int k = 4, x = 3;
 * vector<int> result = findClosestElements(arr, k, x);
 * for (int num : result) cout << num << " ";
 * cout << endl;
 */

// ==================== QUESTION 8 ====================
/*
 * PROBLEM: Count Occurrences in Sorted Array
 * 
 * Count the number of occurrences of a given element in a sorted array.
 * 
 * Example:
 * Input: arr = [1,1,2,2,2,2,3], target = 2
 * Output: 4
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Microsoft, Google
 */

int countOccurrences(vector<int>& arr, int target) {
    int first = findFirstOccurrence(arr, target);
    if (first == -1) return 0;
    
    int last = findLastOccurrence(arr, target);
    return last - first + 1;
}

/*
 * HOW TO CALL:
 * vector<int> arr = {1, 1, 2, 2, 2, 2, 3};
 * int target = 2;
 * int count = countOccurrences(arr, target);
 * cout << "Count: " << count << endl;
 */

// ==================== QUESTION 9 ====================
/*
 * PROBLEM: Find the Rotation Count in Rotated Sorted Array
 * 
 * Find how many times a sorted array has been rotated.
 * 
 * Example:
 * Input: arr = [15, 18, 2, 3, 6, 12]
 * Output: 2 (array was rotated 2 times)
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Microsoft
 */

int findRotationCount(vector<int>& arr) {
    int left = 0, right = arr.size() - 1;
    
    while (left < right) {
        // If array is already sorted
        if (arr[left] < arr[right]) {
            return left;
        }
        
        int mid = left + (right - left) / 2;
        int next = (mid + 1) % arr.size();
        int prev = (mid - 1 + arr.size()) % arr.size();
        
        // Check if mid is the minimum element
        if (arr[mid] <= arr[next] && arr[mid] <= arr[prev]) {
            return mid;
        }
        
        if (arr[mid] <= arr[right]) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return left;
}

/*
 * HOW TO CALL:
 * vector<int> arr = {15, 18, 2, 3, 6, 12};
 * int rotations = findRotationCount(arr);
 * cout << "Array rotated " << rotations << " times" << endl;
 */

// ==================== QUESTION 10 ====================
/*
 * PROBLEM: Search Insert Position
 * 
 * Given a sorted array and a target value, return the index if the target is found.
 * If not, return the index where it would be if it were inserted in order.
 * 
 * Example:
 * Input: arr = [1,3,5,6], target = 5
 * Output: 2
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Microsoft, Google
 */

int searchInsert(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return left;
}

/*
 * HOW TO CALL:
 * vector<int> arr = {1, 3, 5, 6};
 * int target = 5;
 * int pos = searchInsert(arr, target);
 * cout << "Insert position: " << pos << endl;
 */

// ==================== QUESTION 11 ====================
/*
 * PROBLEM: Find Single Element in Sorted Array
 * 
 * Given a sorted array where every element appears twice except one.
 * Find that single element.
 * 
 * Example:
 * Input: arr = [1,1,2,3,3,4,4,8,8]
 * Output: 2
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Google, Microsoft
 */

int singleNonDuplicate(vector<int>& arr) {
    int left = 0, right = arr.size() - 1;
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        
        // Make sure mid is even
        if (mid % 2 == 1) mid--;
        
        // Check if pairs are intact
        if (arr[mid] == arr[mid + 1]) {
            // Single element is on the right
            left = mid + 2;
        } else {
            // Single element is on the left
            right = mid;
        }
    }
    return arr[left];
}

/*
 * HOW TO CALL:
 * vector<int> arr = {1, 1, 2, 3, 3, 4, 4, 8, 8};
 * int single = singleNonDuplicate(arr);
 * cout << "Single element: " << single << endl;
 */

// ==================== QUESTION 12 ====================
/*
 * PROBLEM: Median of Two Sorted Arrays
 * 
 * Find the median of two sorted arrays.
 * 
 * Example:
 * Input: arr1 = [1,3], arr2 = [2]
 * Output: 2.0
 * 
 * Time Complexity: O(log(min(m,n)))
 * Space Complexity: O(1)
 * 
 * Companies: Google, Amazon, Microsoft, Facebook
 */

double findMedianSortedArrays(vector<int>& arr1, vector<int>& arr2) {
    if (arr1.size() > arr2.size()) {
        return findMedianSortedArrays(arr2, arr1);
    }
    
    int m = arr1.size();
    int n = arr2.size();
    int left = 0, right = m;
    
    while (left <= right) {
        int partition1 = (left + right) / 2;
        int partition2 = (m + n + 1) / 2 - partition1;
        
        int maxLeft1 = (partition1 == 0) ? INT_MIN : arr1[partition1 - 1];
        int minRight1 = (partition1 == m) ? INT_MAX : arr1[partition1];
        
        int maxLeft2 = (partition2 == 0) ? INT_MIN : arr2[partition2 - 1];
        int minRight2 = (partition2 == n) ? INT_MAX : arr2[partition2];
        
        if (maxLeft1 <= minRight2 && maxLeft2 <= minRight1) {
            if ((m + n) % 2 == 0) {
                return (max(maxLeft1, maxLeft2) + min(minRight1, minRight2)) / 2.0;
            } else {
                return max(maxLeft1, maxLeft2);
            }
        } else if (maxLeft1 > minRight2) {
            right = partition1 - 1;
        } else {
            left = partition1 + 1;
        }
    }
    return 0.0;
}

/*
 * HOW TO CALL:
 * vector<int> arr1 = {1, 3};
 * vector<int> arr2 = {2};
 * double median = findMedianSortedArrays(arr1, arr2);
 * cout << "Median: " << median << endl;
 */

// ==================== QUESTION 13 ====================
/*
 * PROBLEM: Kth Smallest Element in Sorted Matrix
 * 
 * Given an n x n matrix where each row and column is sorted in ascending order,
 * find the kth smallest element.
 * 
 * Example:
 * Input: matrix = [[1,5,9],[10,11,13],[12,13,15]], k = 8
 * Output: 13
 * 
 * Time Complexity: O(n * log(max - min))
 * Space Complexity: O(1)
 * 
 * Companies: Google, Amazon, Facebook
 */

int countLessEqual(vector<vector<int>>& matrix, int mid) {
    int count = 0;
    int n = matrix.size();
    int row = n - 1, col = 0;
    
    while (row >= 0 && col < n) {
        if (matrix[row][col] <= mid) {
            count += row + 1;
            col++;
        } else {
            row--;
        }
    }
    return count;
}

int kthSmallest(vector<vector<int>>& matrix, int k) {
    int n = matrix.size();
    int left = matrix[0][0];
    int right = matrix[n-1][n-1];
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        int count = countLessEqual(matrix, mid);
        
        if (count < k) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }
    return left;
}

/*
 * HOW TO CALL:
 * vector<vector<int>> matrix = {{1,5,9},{10,11,13},{12,13,15}};
 * int k = 8;
 * int result = kthSmallest(matrix, k);
 * cout << k << "th smallest element: " << result << endl;
 */

// ==================== QUESTION 14 ====================
/*
 * PROBLEM: Find in Mountain Array
 * 
 * An array is a mountain array if:
 * - arr.length >= 3
 * - There exists some i with 0 < i < arr.length - 1 such that:
 *   arr[0] < arr[1] < ... < arr[i-1] < arr[i]
 *   arr[i] > arr[i+1] > ... > arr[arr.length - 1]
 * 
 * Find target in mountain array.
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Companies: Google, Amazon
 */

int findPeakInMountain(vector<int>& arr) {
    int left = 0, right = arr.size() - 1;
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] < arr[mid + 1]) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }
    return left;
}

int binarySearchAsc(vector<int>& arr, int target, int left, int right) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int binarySearchDesc(vector<int>& arr, int target, int left, int right) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] > target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int findInMountainArray(int target, vector<int>& arr) {
    int peak = findPeakInMountain(arr);
    
    // Search in ascending part
    int result = binarySearchAsc(arr, target, 0, peak);
    if (result != -1) return result;
    
    // Search in descending part
    return binarySearchDesc(arr, target, peak + 1, arr.size() - 1);
}

/*
 * HOW TO CALL:
 * vector<int> arr = {1, 2, 3, 4, 5, 3, 1};
 * int target = 3;
 * int result = findInMountainArray(target, arr);
 * cout << "Found at index: " << result << endl;
 */

// ==================== QUESTION 15 ====================
/*
 * PROBLEM: Capacity To Ship Packages Within D Days
 * 
 * Given an array of package weights and D days, find the minimum capacity
 * of the ship that can ship all packages within D days.
 * 
 * Example:
 * Input: weights = [1,2,3,4,5,6,7,8,9,10], D = 5
 * Output: 15
 * 
 * Time Complexity: O(n * log(sum of weights))
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Google, Microsoft
 */

bool canShip(vector<int>& weights, int days, int capacity) {
    int daysNeeded = 1;
    int currentWeight = 0;
    
    for (int weight : weights) {
        if (currentWeight + weight > capacity) {
            daysNeeded++;
            currentWeight = 0;
        }
        currentWeight += weight;
    }
    
    return daysNeeded <= days;
}

int shipWithinDays(vector<int>& weights, int days) {
    int left = *max_element(weights.begin(), weights.end());
    int right = 0;
    for (int w : weights) right += w;
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        
        if (canShip(weights, days, mid)) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    return left;
}

/*
 * HOW TO CALL:
 * vector<int> weights = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
 * int days = 5;
 * int capacity = shipWithinDays(weights, days);
 * cout << "Minimum capacity: " << capacity << endl;
 */

// ==================== UTILITY FUNCTIONS ====================

void printVector(const vector<int>& arr) {
    cout << "[";
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i];
        if (i < arr.size() - 1) cout << ", ";
    }
    cout << "]" << endl;
}

void printMatrix(const vector<vector<int>>& matrix) {
    for (const auto& row : matrix) {
        printVector(row);
    }
}

// ==================== MAIN FUNCTION ====================

int main() {
    cout << "========================================" << endl;
    cout << "  SEARCHING INTERVIEW QUESTIONS" << endl;
    cout << "  SDE1 & SDE2 Level" << endl;
    cout << "========================================\n" << endl;
    
    // QUESTION 1: First and Last Position
    cout << "Q1: First and Last Position of Element" << endl;
    vector<int> arr1 = {5, 7, 7, 8, 8, 10};
    int target1 = 8;
    vector<int> result1 = searchRange(arr1, target1);
    cout << "Array: "; printVector(arr1);
    cout << "Target: " << target1 << endl;
    cout << "Result: [" << result1[0] << ", " << result1[1] << "]" << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 2: Search in Rotated Array
    cout << "Q2: Search in Rotated Sorted Array" << endl;
    vector<int> arr2 = {4, 5, 6, 7, 0, 1, 2};
    int target2 = 0;
    int result2 = searchRotatedArray(arr2, target2);
    cout << "Array: "; printVector(arr2);
    cout << "Target: " << target2 << endl;
    cout << "Index: " << result2 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 3: Find Peak Element
    cout << "Q3: Find Peak Element" << endl;
    vector<int> arr3 = {1, 2, 3, 1};
    int result3 = findPeakElement(arr3);
    cout << "Array: "; printVector(arr3);
    cout << "Peak at index: " << result3 << " with value: " << arr3[result3] << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 4: Find Minimum in Rotated Array
    cout << "Q4: Find Minimum in Rotated Sorted Array" << endl;
    vector<int> arr4 = {3, 4, 5, 1, 2};
    int result4 = findMin(arr4);
    cout << "Array: "; printVector(arr4);
    cout << "Minimum: " << result4 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 5: Search in 2D Matrix
    cout << "Q5: Search in 2D Matrix" << endl;
    vector<vector<int>> matrix5 = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
    int target5 = 3;
    bool result5 = searchMatrix(matrix5, target5);
    cout << "Matrix:" << endl;
    printMatrix(matrix5);
    cout << "Target: " << target5 << endl;
    cout << "Found: " << (result5 ? "Yes" : "No") << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 6: Square Root
    cout << "Q6: Find Square Root (Integer Part)" << endl;
    int x6 = 8;
    int result6 = mySqrt(x6);
    cout << "Number: " << x6 << endl;
    cout << "Square root: " << result6 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 7: K Closest Elements
    cout << "Q7: Find K Closest Elements" << endl;
    vector<int> arr7 = {1, 2, 3, 4, 5};
    int k7 = 4, x7 = 3;
    vector<int> result7 = findClosestElements(arr7, k7, x7);
    cout << "Array: "; printVector(arr7);
    cout << "k = " << k7 << ", x = " << x7 << endl;
    cout << "Result: "; printVector(result7);
    cout << "---" << endl << endl;
    
    // QUESTION 8: Count Occurrences
    cout << "Q8: Count Occurrences in Sorted Array" << endl;
    vector<int> arr8 = {1, 1, 2, 2, 2, 2, 3};
    int target8 = 2;
    int result8 = countOccurrences(arr8, target8);
    cout << "Array: "; printVector(arr8);
    cout << "Target: " << target8 << endl;
    cout << "Count: " << result8 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 9: Rotation Count
    cout << "Q9: Find Rotation Count" << endl;
    vector<int> arr9 = {15, 18, 2, 3, 6, 12};
    int result9 = findRotationCount(arr9);
    cout << "Array: "; printVector(arr9);
    cout << "Rotations: " << result9 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 10: Search Insert Position
    cout << "Q10: Search Insert Position" << endl;
    vector<int> arr10 = {1, 3, 5, 6};
    int target10 = 5;
    int result10 = searchInsert(arr10, target10);
    cout << "Array: "; printVector(arr10);
    cout << "Target: " << target10 << endl;
    cout << "Insert position: " << result10 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 11: Single Non-Duplicate
    cout << "Q11: Find Single Element in Sorted Array" << endl;
    vector<int> arr11 = {1, 1, 2, 3, 3, 4, 4, 8, 8};
    int result11 = singleNonDuplicate(arr11);
    cout << "Array: "; printVector(arr11);
    cout << "Single element: " << result11 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 12: Median of Two Sorted Arrays
    cout << "Q12: Median of Two Sorted Arrays" << endl;
    vector<int> arr12a = {1, 3};
    vector<int> arr12b = {2};
    double result12 = findMedianSortedArrays(arr12a, arr12b);
    cout << "Array 1: "; printVector(arr12a);
    cout << "Array 2: "; printVector(arr12b);
    cout << "Median: " << result12 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 13: Kth Smallest in Matrix
    cout << "Q13: Kth Smallest Element in Sorted Matrix" << endl;
    vector<vector<int>> matrix13 = {{1, 5, 9}, {10, 11, 13}, {12, 13, 15}};
    int k13 = 8;
    int result13 = kthSmallest(matrix13, k13);
    cout << "Matrix:" << endl;
    printMatrix(matrix13);
    cout << "k = " << k13 << endl;
    cout << k13 << "th smallest: " << result13 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 14: Find in Mountain Array
    cout << "Q14: Find in Mountain Array" << endl;
    vector<int> arr14 = {1, 2, 3, 4, 5, 3, 1};
    int target14 = 3;
    int result14 = findInMountainArray(target14, arr14);
    cout << "Array: "; printVector(arr14);
    cout << "Target: " << target14 << endl;
    cout << "Found at index: " << result14 << endl;
    cout << "---" << endl << endl;
    
    // QUESTION 15: Ship Packages
    cout << "Q15: Capacity To Ship Packages Within D Days" << endl;
    vector<int> weights15 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int days15 = 5;
    int result15 = shipWithinDays(weights15, days15);
    cout << "Weights: "; printVector(weights15);
    cout << "Days: " << days15 << endl;
    cout << "Minimum capacity: " << result15 << endl;
    cout << "---" << endl << endl;
    
    cout << "\n========================================" << endl;
    cout << "  All Questions Executed Successfully!" << endl;
    cout << "========================================" << endl;
    
    return 0;
}

/*
 * ========================================
 * COMPILATION AND EXECUTION
 * ========================================
 * 
 * Compile:
 * g++ interview_questions.cpp -o interview_questions
 * 
 * Run:
 * ./interview_questions        (Linux/Mac)
 * interview_questions.exe      (Windows)
 * 
 * ========================================
 * HOW TO USE INDIVIDUAL FUNCTIONS
 * ========================================
 * 
 * Each function is documented with:
 * 1. Problem statement
 * 2. Example input/output
 * 3. Time and space complexity
 * 4. Companies that ask this question
 * 5. How to call (in comments above each function)
 * 
 * You can uncomment the "HOW TO CALL" sections and use
 * individual functions as needed.
 * 
 * ========================================
 * INTERVIEW TIPS
 * ========================================
 * 
 * 1. Always clarify constraints before coding
 * 2. Discuss time and space complexity
 * 3. Start with brute force, then optimize
 * 4. Test with edge cases
 * 5. Write clean, readable code
 * 6. Explain your thought process
 */
