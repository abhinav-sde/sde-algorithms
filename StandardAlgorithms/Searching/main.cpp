/*
 * ========================================
 * SEARCHING ALGORITHMS - MAIN PROGRAM
 * ========================================
 * 
 * This program demonstrates all searching algorithms.
 * 
 * Algorithms Included:
 * 1. Linear Search - O(n)
 * 2. Binary Search - O(log n)
 * 3. Jump Search - O(√n)
 * 4. Interpolation Search - O(log log n) average
 * 5. Exponential Search - O(log n)
 * 6. Ternary Search - O(log₃ n)
 * 7. Fibonacci Search - O(log n)
 * 
 * HOW TO USE:
 * 1. Compile: g++ main.cpp -o main
 * 2. Run: ./main (or main.exe on Windows)
 * 3. Follow the menu to test different algorithms
 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

// ==================== LINEAR SEARCH ====================
int linearSearch(vector<int>& arr, int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

// ==================== BINARY SEARCH ====================
int binarySearchIterative(vector<int>& arr, int n, int target) {
    int left = 0, right = n - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int binarySearchRecursive(vector<int>& arr, int left, int right, int target) {
    if (left > right) return -1;
    
    int mid = left + (right - left) / 2;
    
    if (arr[mid] == target) return mid;
    else if (arr[mid] < target) return binarySearchRecursive(arr, mid + 1, right, target);
    else return binarySearchRecursive(arr, left, mid - 1, target);
}

// ==================== JUMP SEARCH ====================
int jumpSearch(vector<int>& arr, int n, int target) {
    int step = sqrt(n);
    int prev = 0;
    
    while (arr[min(step, n) - 1] < target) {
        prev = step;
        step += sqrt(n);
        if (prev >= n) return -1;
    }
    
    while (arr[prev] < target) {
        prev++;
        if (prev == min(step, n)) return -1;
    }
    
    if (arr[prev] == target) return prev;
    return -1;
}

// ==================== INTERPOLATION SEARCH ====================
int interpolationSearch(vector<int>& arr, int n, int target) {
    int low = 0, high = n - 1;
    
    while (low <= high && target >= arr[low] && target <= arr[high]) {
        if (low == high) {
            if (arr[low] == target) return low;
            return -1;
        }
        
        int pos = low + ((double)(high - low) / (arr[high] - arr[low])) * (target - arr[low]);
        
        if (arr[pos] == target) return pos;
        if (arr[pos] < target) low = pos + 1;
        else high = pos - 1;
    }
    return -1;
}

// ==================== EXPONENTIAL SEARCH ====================
int binarySearchHelper(vector<int>& arr, int left, int right, int target) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int exponentialSearch(vector<int>& arr, int n, int target) {
    if (arr[0] == target) return 0;
    
    int i = 1;
    while (i < n && arr[i] <= target) {
        i = i * 2;
    }
    
    return binarySearchHelper(arr, i / 2, min(i, n - 1), target);
}

// ==================== TERNARY SEARCH ====================
int ternarySearchIterative(vector<int>& arr, int n, int target) {
    int left = 0, right = n - 1;
    
    while (left <= right) {
        int mid1 = left + (right - left) / 3;
        int mid2 = right - (right - left) / 3;
        
        if (arr[mid1] == target) return mid1;
        if (arr[mid2] == target) return mid2;
        
        if (target < arr[mid1]) right = mid1 - 1;
        else if (target > arr[mid2]) left = mid2 + 1;
        else {
            left = mid1 + 1;
            right = mid2 - 1;
        }
    }
    return -1;
}

// ==================== FIBONACCI SEARCH ====================
int fibonacciSearch(vector<int>& arr, int n, int target) {
    int fibM2 = 0;
    int fibM1 = 1;
    int fibM = fibM2 + fibM1;
    
    while (fibM < n) {
        fibM2 = fibM1;
        fibM1 = fibM;
        fibM = fibM2 + fibM1;
    }
    
    int offset = -1;
    
    while (fibM > 1) {
        int i = min(offset + fibM2, n - 1);
        
        if (arr[i] < target) {
            fibM = fibM1;
            fibM1 = fibM2;
            fibM2 = fibM - fibM1;
            offset = i;
        }
        else if (arr[i] > target) {
            fibM = fibM2;
            fibM1 = fibM1 - fibM2;
            fibM2 = fibM - fibM1;
        }
        else return i;
    }
    
    if (fibM1 && offset + 1 < n && arr[offset + 1] == target) {
        return offset + 1;
    }
    
    return -1;
}

// ==================== UTILITY FUNCTIONS ====================
void printArray(vector<int>& arr, int n) {
    cout << "Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void displayMenu() {
    cout << "\n========================================" << endl;
    cout << "   SEARCHING ALGORITHMS MENU" << endl;
    cout << "========================================" << endl;
    cout << "1. Linear Search" << endl;
    cout << "2. Binary Search (Iterative)" << endl;
    cout << "3. Binary Search (Recursive)" << endl;
    cout << "4. Jump Search" << endl;
    cout << "5. Interpolation Search" << endl;
    cout << "6. Exponential Search" << endl;
    cout << "7. Ternary Search" << endl;
    cout << "8. Fibonacci Search" << endl;
    cout << "9. Test All Algorithms" << endl;
    cout << "0. Exit" << endl;
    cout << "========================================" << endl;
    cout << "Enter your choice: ";
}

// ==================== MAIN FUNCTION ====================
int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    
    vector<int> arr(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    printArray(arr, n);
    
    int target;
    cout << "Enter the element to search: ";
    cin >> target;
    
    // Create a sorted copy for algorithms that require sorted array
    vector<int> sortedArr = arr;
    sort(sortedArr.begin(), sortedArr.end());
    
    int choice;
    do {
        displayMenu();
        cin >> choice;
        
        int result = -1;
        
        switch (choice) {
            case 1:
                cout << "\n--- Linear Search ---" << endl;
                printArray(arr, n);
                result = linearSearch(arr, n, target);
                break;
                
            case 2:
                cout << "\n--- Binary Search (Iterative) ---" << endl;
                cout << "Note: Array will be sorted first" << endl;
                printArray(sortedArr, n);
                result = binarySearchIterative(sortedArr, n, target);
                break;
                
            case 3:
                cout << "\n--- Binary Search (Recursive) ---" << endl;
                cout << "Note: Array will be sorted first" << endl;
                printArray(sortedArr, n);
                result = binarySearchRecursive(sortedArr, 0, n - 1, target);
                break;
                
            case 4:
                cout << "\n--- Jump Search ---" << endl;
                cout << "Note: Array will be sorted first" << endl;
                printArray(sortedArr, n);
                result = jumpSearch(sortedArr, n, target);
                break;
                
            case 5:
                cout << "\n--- Interpolation Search ---" << endl;
                cout << "Note: Array will be sorted first" << endl;
                printArray(sortedArr, n);
                result = interpolationSearch(sortedArr, n, target);
                break;
                
            case 6:
                cout << "\n--- Exponential Search ---" << endl;
                cout << "Note: Array will be sorted first" << endl;
                printArray(sortedArr, n);
                result = exponentialSearch(sortedArr, n, target);
                break;
                
            case 7:
                cout << "\n--- Ternary Search ---" << endl;
                cout << "Note: Array will be sorted first" << endl;
                printArray(sortedArr, n);
                result = ternarySearchIterative(sortedArr, n, target);
                break;
                
            case 8:
                cout << "\n--- Fibonacci Search ---" << endl;
                cout << "Note: Array will be sorted first" << endl;
                printArray(sortedArr, n);
                result = fibonacciSearch(sortedArr, n, target);
                break;
                
            case 9:
                cout << "\n========================================" << endl;
                cout << "   TESTING ALL ALGORITHMS" << endl;
                cout << "========================================" << endl;
                
                cout << "\n1. Linear Search (Unsorted): ";
                result = linearSearch(arr, n, target);
                cout << (result != -1 ? "Found at index " + to_string(result) : "Not found") << endl;
                
                cout << "\n2. Binary Search (Iterative): ";
                result = binarySearchIterative(sortedArr, n, target);
                cout << (result != -1 ? "Found at index " + to_string(result) : "Not found") << endl;
                
                cout << "\n3. Binary Search (Recursive): ";
                result = binarySearchRecursive(sortedArr, 0, n - 1, target);
                cout << (result != -1 ? "Found at index " + to_string(result) : "Not found") << endl;
                
                cout << "\n4. Jump Search: ";
                result = jumpSearch(sortedArr, n, target);
                cout << (result != -1 ? "Found at index " + to_string(result) : "Not found") << endl;
                
                cout << "\n5. Interpolation Search: ";
                result = interpolationSearch(sortedArr, n, target);
                cout << (result != -1 ? "Found at index " + to_string(result) : "Not found") << endl;
                
                cout << "\n6. Exponential Search: ";
                result = exponentialSearch(sortedArr, n, target);
                cout << (result != -1 ? "Found at index " + to_string(result) : "Not found") << endl;
                
                cout << "\n7. Ternary Search: ";
                result = ternarySearchIterative(sortedArr, n, target);
                cout << (result != -1 ? "Found at index " + to_string(result) : "Not found") << endl;
                
                cout << "\n8. Fibonacci Search: ";
                result = fibonacciSearch(sortedArr, n, target);
                cout << (result != -1 ? "Found at index " + to_string(result) : "Not found") << endl;
                
                continue;
                
            case 0:
                cout << "\nExiting program. Goodbye!" << endl;
                return 0;
                
            default:
                cout << "\nInvalid choice! Please try again." << endl;
                continue;
        }
        
        if (choice >= 1 && choice <= 8) {
            if (result != -1) {
                cout << "✓ Element " << target << " found at index: " << result << endl;
            } else {
                cout << "✗ Element " << target << " not found in the array!" << endl;
            }
        }
        
    } while (choice != 0);
    
    return 0;
}

/*
 * ========================================
 * HOW TO COMPILE AND RUN:
 * ========================================
 * 
 * COMPILATION:
 * g++ main.cpp -o main
 * 
 * RUN:
 * ./main        (Linux/Mac)
 * main.exe      (Windows)
 * 
 * ========================================
 * EXAMPLE INPUT:
 * ========================================
 * 
 * Enter the size of array: 8
 * Enter 8 elements: 64 34 25 12 22 11 90 88
 * Enter the element to search: 22
 * 
 * Then select from menu:
 * - Option 1-8: Test individual algorithm
 * - Option 9: Test all algorithms at once
 * - Option 0: Exit
 * 
 * ========================================
 * NOTES:
 * ========================================
 * 
 * 1. Linear Search works on unsorted arrays
 * 2. All other algorithms require sorted arrays
 * 3. The program automatically sorts the array for algorithms that need it
 * 4. Option 9 tests all algorithms and shows results
 * 5. Indices are 0-based (first element is at index 0)
 */
