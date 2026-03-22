/*
 * BUCKET SORT ALGORITHM
 * 
 * Description:
 * Bucket sort distributes elements into several buckets, sorts each bucket
 * individually (using another sorting algorithm), and then concatenates
 * all sorted buckets.
 * 
 * Time Complexity:
 * - Best Case: O(n + k) where k is number of buckets
 * - Average Case: O(n + k)
 * - Worst Case: O(n²) - When all elements go to same bucket
 * 
 * Space Complexity: O(n + k)
 * 
 * Stability: Depends on the sorting algorithm used for buckets
 * 
 * Advantages:
 * - Linear time complexity when data is uniformly distributed
 * - Can be stable if stable sort is used for buckets
 * - Good for floating point numbers
 * 
 * Disadvantages:
 * - Requires knowledge of input distribution
 * - Extra space required
 * - Poor performance if data is not uniformly distributed
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Bucket Sort - For floating point numbers in range [0, 1)
void bucketSortFloat(vector<float>& arr, int n) {
    if (n <= 0) return;
    
    // Create n empty buckets
    vector<vector<float>> buckets(n);
    
    // Put array elements in different buckets
    for (int i = 0; i < n; i++) {
        int bucketIndex = n * arr[i];
        buckets[bucketIndex].push_back(arr[i]);
    }
    
    // Sort individual buckets using insertion sort
    for (int i = 0; i < n; i++) {
        sort(buckets[i].begin(), buckets[i].end());
    }
    
    // Concatenate all buckets
    int index = 0;
    for (int i = 0; i < n; i++) {
        for (float num : buckets[i]) {
            arr[index++] = num;
        }
    }
}

// Bucket Sort - For integers
void bucketSortInt(vector<int>& arr, int n) {
    if (n <= 0) return;
    
    // Find minimum and maximum values
    int minVal = *min_element(arr.begin(), arr.end());
    int maxVal = *max_element(arr.begin(), arr.end());
    
    // Calculate range and bucket size
    int range = maxVal - minVal + 1;
    int bucketCount = n;
    int bucketSize = (range + bucketCount - 1) / bucketCount;  // Ceiling division
    
    // Create buckets
    vector<vector<int>> buckets(bucketCount);
    
    // Distribute elements into buckets
    for (int i = 0; i < n; i++) {
        int bucketIndex = (arr[i] - minVal) / bucketSize;
        if (bucketIndex >= bucketCount) bucketIndex = bucketCount - 1;
        buckets[bucketIndex].push_back(arr[i]);
    }
    
    // Sort individual buckets
    for (int i = 0; i < bucketCount; i++) {
        sort(buckets[i].begin(), buckets[i].end());
    }
    
    // Concatenate all buckets
    int index = 0;
    for (int i = 0; i < bucketCount; i++) {
        for (int num : buckets[i]) {
            arr[index++] = num;
        }
    }
}

// Bucket Sort - Generic version with custom bucket count
void bucketSortCustom(vector<int>& arr, int n, int bucketCount) {
    if (n <= 0 || bucketCount <= 0) return;
    
    int minVal = *min_element(arr.begin(), arr.end());
    int maxVal = *max_element(arr.begin(), arr.end());
    
    int range = maxVal - minVal + 1;
    int bucketSize = (range + bucketCount - 1) / bucketCount;
    
    vector<vector<int>> buckets(bucketCount);
    
    // Distribute elements
    for (int i = 0; i < n; i++) {
        int bucketIndex = (arr[i] - minVal) / bucketSize;
        if (bucketIndex >= bucketCount) bucketIndex = bucketCount - 1;
        buckets[bucketIndex].push_back(arr[i]);
    }
    
    // Sort buckets
    for (int i = 0; i < bucketCount; i++) {
        sort(buckets[i].begin(), buckets[i].end());
    }
    
    // Merge buckets
    int index = 0;
    for (int i = 0; i < bucketCount; i++) {
        for (int num : buckets[i]) {
            arr[index++] = num;
        }
    }
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * // For integers:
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
 * cout << "Original array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 * 
 * // Call bucket sort
 * bucketSortInt(arr, n);
 * 
 * // OR with custom bucket count
 * // bucketSortCustom(arr, n, 10);  // 10 buckets
 * 
 * cout << "Sorted array: ";
 * for (int x : arr) cout << x << " ";
 * cout << endl;
 * 
 * // For floating point numbers in [0, 1):
 * // vector<float> floatArr = {0.897, 0.565, 0.656, 0.1234, 0.665, 0.3434};
 * // bucketSortFloat(floatArr, floatArr.size());
 */
