/*
 * ========================================
 * SORTING ALGORITHMS - MAIN PROGRAM
 * ========================================
 * 
 * This program demonstrates all major sorting algorithms.
 * 
 * Algorithms Included:
 * 1. Bubble Sort - O(n²)
 * 2. Selection Sort - O(n²)
 * 3. Insertion Sort - O(n²)
 * 4. Merge Sort - O(n log n)
 * 5. Quick Sort - O(n log n) average
 * 6. Heap Sort - O(n log n)
 * 7. Counting Sort - O(n + k)
 * 8. Radix Sort - O(d * (n + k))
 * 9. Bucket Sort - O(n + k)
 * 10. Shell Sort - O(n log n) to O(n²)
 * 
 * HOW TO USE:
 * 1. Compile: g++ main.cpp -o main
 * 2. Run: ./main (or main.exe on Windows)
 * 3. Follow the menu to test different algorithms
 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
#include <cstdlib>
#include <chrono>
using namespace std;
using namespace std::chrono;

// ==================== BUBBLE SORT ====================
void bubbleSort(vector<int>& arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

// ==================== SELECTION SORT ====================
void selectionSort(vector<int>& arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
        }
    }
}

// ==================== INSERTION SORT ====================
void insertionSort(vector<int>& arr, int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// ==================== MERGE SORT ====================
void merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    
    vector<int> L(n1), R(n2);
    
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];
    
    int i = 0, j = 0, k = left;
    
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }
    
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }
    
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

// ==================== QUICK SORT ====================
int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// ==================== HEAP SORT ====================
void heapify(vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    
    if (left < n && arr[left] > arr[largest])
        largest = left;
    
    if (right < n && arr[right] > arr[largest])
        largest = right;
    
    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(vector<int>& arr, int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
    
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

// ==================== COUNTING SORT ====================
void countingSort(vector<int>& arr, int n) {
    if (n == 0) return;
    
    int maxVal = *max_element(arr.begin(), arr.end());
    int minVal = *min_element(arr.begin(), arr.end());
    int range = maxVal - minVal + 1;
    
    vector<int> count(range, 0);
    vector<int> output(n);
    
    for (int i = 0; i < n; i++)
        count[arr[i] - minVal]++;
    
    for (int i = 1; i < range; i++)
        count[i] += count[i - 1];
    
    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i] - minVal] - 1] = arr[i];
        count[arr[i] - minVal]--;
    }
    
    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

// ==================== RADIX SORT ====================
void countingSortByDigit(vector<int>& arr, int n, int exp) {
    vector<int> output(n);
    vector<int> count(10, 0);
    
    for (int i = 0; i < n; i++)
        count[(arr[i] / exp) % 10]++;
    
    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];
    
    for (int i = n - 1; i >= 0; i--) {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;
    }
    
    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

void radixSort(vector<int>& arr, int n) {
    if (n == 0) return;
    
    int maxVal = *max_element(arr.begin(), arr.end());
    
    for (int exp = 1; maxVal / exp > 0; exp *= 10)
        countingSortByDigit(arr, n, exp);
}

// ==================== BUCKET SORT ====================
void bucketSort(vector<int>& arr, int n) {
    if (n <= 0) return;
    
    int minVal = *min_element(arr.begin(), arr.end());
    int maxVal = *max_element(arr.begin(), arr.end());
    
    int range = maxVal - minVal + 1;
    int bucketCount = n;
    int bucketSize = (range + bucketCount - 1) / bucketCount;
    
    vector<vector<int>> buckets(bucketCount);
    
    for (int i = 0; i < n; i++) {
        int bucketIndex = (arr[i] - minVal) / bucketSize;
        if (bucketIndex >= bucketCount) bucketIndex = bucketCount - 1;
        buckets[bucketIndex].push_back(arr[i]);
    }
    
    for (int i = 0; i < bucketCount; i++)
        sort(buckets[i].begin(), buckets[i].end());
    
    int index = 0;
    for (int i = 0; i < bucketCount; i++)
        for (int num : buckets[i])
            arr[index++] = num;
}

// ==================== SHELL SORT ====================
void shellSort(vector<int>& arr, int n) {
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap)
                arr[j] = arr[j - gap];
            arr[j] = temp;
        }
    }
}

// ==================== UTILITY FUNCTIONS ====================
void printArray(const vector<int>& arr) {
    for (int x : arr) cout << x << " ";
    cout << endl;
}

vector<int> generateRandomArray(int n, int maxVal = 1000) {
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % maxVal;
    }
    return arr;
}

void displayMenu() {
    cout << "\n========================================" << endl;
    cout << "   SORTING ALGORITHMS MENU" << endl;
    cout << "========================================" << endl;
    cout << "1.  Bubble Sort" << endl;
    cout << "2.  Selection Sort" << endl;
    cout << "3.  Insertion Sort" << endl;
    cout << "4.  Merge Sort" << endl;
    cout << "5.  Quick Sort" << endl;
    cout << "6.  Heap Sort" << endl;
    cout << "7.  Counting Sort" << endl;
    cout << "8.  Radix Sort" << endl;
    cout << "9.  Bucket Sort" << endl;
    cout << "10. Shell Sort" << endl;
    cout << "11. Test All Algorithms" << endl;
    cout << "12. Performance Comparison" << endl;
    cout << "0.  Exit" << endl;
    cout << "========================================" << endl;
    cout << "Enter your choice: ";
}

// ==================== MAIN FUNCTION ====================
int main() {
    srand(time(0));
    
    cout << "========================================" << endl;
    cout << "  SORTING ALGORITHMS DEMONSTRATION" << endl;
    cout << "========================================\n" << endl;
    
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    
    vector<int> originalArr(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> originalArr[i];
    }
    
    cout << "\nOriginal array: ";
    printArray(originalArr);
    
    int choice;
    do {
        displayMenu();
        cin >> choice;
        
        vector<int> arr = originalArr;  // Make a copy
        
        auto start = high_resolution_clock::now();
        
        switch (choice) {
            case 1:
                cout << "\n--- Bubble Sort ---" << endl;
                bubbleSort(arr, n);
                break;
                
            case 2:
                cout << "\n--- Selection Sort ---" << endl;
                selectionSort(arr, n);
                break;
                
            case 3:
                cout << "\n--- Insertion Sort ---" << endl;
                insertionSort(arr, n);
                break;
                
            case 4:
                cout << "\n--- Merge Sort ---" << endl;
                mergeSort(arr, 0, n - 1);
                break;
                
            case 5:
                cout << "\n--- Quick Sort ---" << endl;
                quickSort(arr, 0, n - 1);
                break;
                
            case 6:
                cout << "\n--- Heap Sort ---" << endl;
                heapSort(arr, n);
                break;
                
            case 7:
                cout << "\n--- Counting Sort ---" << endl;
                countingSort(arr, n);
                break;
                
            case 8:
                cout << "\n--- Radix Sort ---" << endl;
                radixSort(arr, n);
                break;
                
            case 9:
                cout << "\n--- Bucket Sort ---" << endl;
                bucketSort(arr, n);
                break;
                
            case 10:
                cout << "\n--- Shell Sort ---" << endl;
                shellSort(arr, n);
                break;
                
            case 11:
                cout << "\n========================================" << endl;
                cout << "   TESTING ALL ALGORITHMS" << endl;
                cout << "========================================\n" << endl;
                
                cout << "1. Bubble Sort: ";
                arr = originalArr;
                bubbleSort(arr, n);
                printArray(arr);
                
                cout << "2. Selection Sort: ";
                arr = originalArr;
                selectionSort(arr, n);
                printArray(arr);
                
                cout << "3. Insertion Sort: ";
                arr = originalArr;
                insertionSort(arr, n);
                printArray(arr);
                
                cout << "4. Merge Sort: ";
                arr = originalArr;
                mergeSort(arr, 0, n - 1);
                printArray(arr);
                
                cout << "5. Quick Sort: ";
                arr = originalArr;
                quickSort(arr, 0, n - 1);
                printArray(arr);
                
                cout << "6. Heap Sort: ";
                arr = originalArr;
                heapSort(arr, n);
                printArray(arr);
                
                cout << "7. Counting Sort: ";
                arr = originalArr;
                countingSort(arr, n);
                printArray(arr);
                
                cout << "8. Radix Sort: ";
                arr = originalArr;
                radixSort(arr, n);
                printArray(arr);
                
                cout << "9. Bucket Sort: ";
                arr = originalArr;
                bucketSort(arr, n);
                printArray(arr);
                
                cout << "10. Shell Sort: ";
                arr = originalArr;
                shellSort(arr, n);
                printArray(arr);
                
                continue;
                
            case 12: {
                cout << "\n========================================" << endl;
                cout << "   PERFORMANCE COMPARISON" << endl;
                cout << "========================================\n" << endl;
                
                // Test with larger array
                int testSize = 1000;
                vector<int> testArr = generateRandomArray(testSize);
                
                cout << "Testing with array size: " << testSize << "\n" << endl;
                
                #define TEST_SORT(name, func) { \
                    arr = testArr; \
                    auto s = high_resolution_clock::now(); \
                    func; \
                    auto e = high_resolution_clock::now(); \
                    auto duration = duration_cast<microseconds>(e - s); \
                    cout << name << ": " << duration.count() << " μs" << endl; \
                }
                
                TEST_SORT("Bubble Sort    ", bubbleSort(arr, testSize))
                TEST_SORT("Selection Sort ", selectionSort(arr, testSize))
                TEST_SORT("Insertion Sort ", insertionSort(arr, testSize))
                TEST_SORT("Merge Sort     ", mergeSort(arr, 0, testSize - 1))
                TEST_SORT("Quick Sort     ", quickSort(arr, 0, testSize - 1))
                TEST_SORT("Heap Sort      ", heapSort(arr, testSize))
                TEST_SORT("Counting Sort  ", countingSort(arr, testSize))
                TEST_SORT("Radix Sort     ", radixSort(arr, testSize))
                TEST_SORT("Bucket Sort    ", bucketSort(arr, testSize))
                TEST_SORT("Shell Sort     ", shellSort(arr, testSize))
                
                continue;
            }
                
            case 0:
                cout << "\nExiting program. Goodbye!" << endl;
                return 0;
                
            default:
                cout << "\nInvalid choice! Please try again." << endl;
                continue;
        }
        
        auto stop = high_resolution_clock::now();
        auto duration = duration_cast<microseconds>(stop - start);
        
        if (choice >= 1 && choice <= 10) {
            cout << "Sorted array: ";
            printArray(arr);
            cout << "Time taken: " << duration.count() << " microseconds" << endl;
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
 * 
 * Then select from menu:
 * - Option 1-10: Test individual algorithm
 * - Option 11: Test all algorithms at once
 * - Option 12: Performance comparison
 * - Option 0: Exit
 */
