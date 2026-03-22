/*
 * ========================================
 * SORTING - IMPORTANT INTERVIEW QUESTIONS
 * FOR SDE1 and SDE2 POSITIONS
 * ========================================
 * 
 * This file contains the most frequently asked sorting questions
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
#include <unordered_map>
#include <queue>
#include <cmath>
using namespace std;

// ==================== QUESTION 1 ====================
/*
 * PROBLEM: Sort Colors (Dutch National Flag Problem)
 * 
 * Given an array with n objects colored red, white or blue, sort them in-place
 * so that objects of the same color are adjacent, with colors in order red, white, blue.
 * Use integers 0, 1, and 2 to represent red, white, and blue respectively.
 * 
 * Example:
 * Input: [2,0,2,1,1,0]
 * Output: [0,0,1,1,2,2]
 * 
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 * 
 * Companies: Google, Amazon, Microsoft, Facebook
 */

void sortColors(vector<int>& nums) {
    int low = 0, mid = 0, high = nums.size() - 1;
    
    while (mid <= high) {
        if (nums[mid] == 0) {
            swap(nums[low], nums[mid]);
            low++;
            mid++;
        }
        else if (nums[mid] == 1) {
            mid++;
        }
        else {  // nums[mid] == 2
            swap(nums[mid], nums[high]);
            high--;
        }
    }
}

/*
 * HOW TO CALL:
 * vector<int> nums = {2, 0, 2, 1, 1, 0};
 * sortColors(nums);
 * for (int x : nums) cout << x << " ";
 * cout << endl;
 */

// ==================== QUESTION 2 ====================
/*
 * PROBLEM: Merge Intervals
 * 
 * Given an array of intervals, merge all overlapping intervals.
 * 
 * Example:
 * Input: [[1,3],[2,6],[8,10],[15,18]]
 * Output: [[1,6],[8,10],[15,18]]
 * 
 * Time Complexity: O(n log n)
 * Space Complexity: O(n)
 * 
 * Companies: Amazon, Google, Microsoft, Facebook
 */

vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
    if (intervals.empty()) return {};
    
    // Sort intervals by start time
    sort(intervals.begin(), intervals.end());
    
    vector<vector<int>> merged;
    merged.push_back(intervals[0]);
    
    for (int i = 1; i < intervals.size(); i++) {
        if (intervals[i][0] <= merged.back()[1]) {
            // Overlapping intervals, merge them
            merged.back()[1] = max(merged.back()[1], intervals[i][1]);
        } else {
            // Non-overlapping interval, add it
            merged.push_back(intervals[i]);
        }
    }
    
    return merged;
}

/*
 * HOW TO CALL:
 * vector<vector<int>> intervals = {{1,3},{2,6},{8,10},{15,18}};
 * vector<vector<int>> result = mergeIntervals(intervals);
 * for (auto& interval : result) {
 *     cout << "[" << interval[0] << "," << interval[1] << "] ";
 * }
 * cout << endl;
 */

// ==================== QUESTION 3 ====================
/*
 * PROBLEM: Kth Largest Element in Array
 * 
 * Find the kth largest element in an unsorted array.
 * 
 * Example:
 * Input: [3,2,1,5,6,4], k = 2
 * Output: 5
 * 
 * Time Complexity: O(n) average, O(n²) worst case
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Google, Microsoft, Facebook
 */

int partition(vector<int>& nums, int left, int right) {
    int pivot = nums[right];
    int i = left;
    
    for (int j = left; j < right; j++) {
        if (nums[j] >= pivot) {  // For kth largest, use >=
            swap(nums[i], nums[j]);
            i++;
        }
    }
    swap(nums[i], nums[right]);
    return i;
}

int quickSelect(vector<int>& nums, int left, int right, int k) {
    if (left == right) return nums[left];
    
    int pivotIndex = partition(nums, left, right);
    
    if (k == pivotIndex) {
        return nums[k];
    } else if (k < pivotIndex) {
        return quickSelect(nums, left, pivotIndex - 1, k);
    } else {
        return quickSelect(nums, pivotIndex + 1, right, k);
    }
}

int findKthLargest(vector<int>& nums, int k) {
    return quickSelect(nums, 0, nums.size() - 1, k - 1);
}

/*
 * HOW TO CALL:
 * vector<int> nums = {3, 2, 1, 5, 6, 4};
 * int k = 2;
 * int result = findKthLargest(nums, k);
 * cout << k << "th largest element: " << result << endl;
 */

// ==================== QUESTION 4 ====================
/*
 * PROBLEM: Top K Frequent Elements
 * 
 * Given an array, return the k most frequent elements.
 * 
 * Example:
 * Input: nums = [1,1,1,2,2,3], k = 2
 * Output: [1,2]
 * 
 * Time Complexity: O(n log k)
 * Space Complexity: O(n)
 * 
 * Companies: Amazon, Google, Facebook
 */

vector<int> topKFrequent(vector<int>& nums, int k) {
    // Count frequency
    unordered_map<int, int> freq;
    for (int num : nums) {
        freq[num]++;
    }
    
    // Min heap of size k
    auto comp = [](pair<int,int>& a, pair<int,int>& b) {
        return a.second > b.second;
    };
    priority_queue<pair<int,int>, vector<pair<int,int>>, decltype(comp)> pq(comp);
    
    for (auto& p : freq) {
        pq.push(p);
        if (pq.size() > k) {
            pq.pop();
        }
    }
    
    vector<int> result;
    while (!pq.empty()) {
        result.push_back(pq.top().first);
        pq.pop();
    }
    
    return result;
}

/*
 * HOW TO CALL:
 * vector<int> nums = {1, 1, 1, 2, 2, 3};
 * int k = 2;
 * vector<int> result = topKFrequent(nums, k);
 * for (int x : result) cout << x << " ";
 * cout << endl;
 */

// ==================== QUESTION 5 ====================
/*
 * PROBLEM: Sort Array by Parity
 * 
 * Given an array, return array such that all even integers come before odd integers.
 * 
 * Example:
 * Input: [3,1,2,4]
 * Output: [2,4,3,1] (or any answer where evens come first)
 * 
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Microsoft
 */

vector<int> sortArrayByParity(vector<int>& nums) {
    int left = 0, right = nums.size() - 1;
    
    while (left < right) {
        if (nums[left] % 2 > nums[right] % 2) {
            swap(nums[left], nums[right]);
        }
        
        if (nums[left] % 2 == 0) left++;
        if (nums[right] % 2 == 1) right--;
    }
    
    return nums;
}

/*
 * HOW TO CALL:
 * vector<int> nums = {3, 1, 2, 4};
 * vector<int> result = sortArrayByParity(nums);
 * for (int x : result) cout << x << " ";
 * cout << endl;
 */

// ==================== QUESTION 6 ====================
/*
 * PROBLEM: Wiggle Sort
 * 
 * Given an unsorted array, reorder it such that nums[0] <= nums[1] >= nums[2] <= nums[3]...
 * 
 * Example:
 * Input: [3,5,2,1,6,4]
 * Output: [3,5,1,6,2,4] (or any valid answer)
 * 
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 * 
 * Companies: Google, Amazon
 */

void wiggleSort(vector<int>& nums) {
    for (int i = 0; i < nums.size() - 1; i++) {
        if ((i % 2 == 0 && nums[i] > nums[i + 1]) ||
            (i % 2 == 1 && nums[i] < nums[i + 1])) {
            swap(nums[i], nums[i + 1]);
        }
    }
}

/*
 * HOW TO CALL:
 * vector<int> nums = {3, 5, 2, 1, 6, 4};
 * wiggleSort(nums);
 * for (int x : nums) cout << x << " ";
 * cout << endl;
 */

// ==================== QUESTION 7 ====================
/*
 * PROBLEM: Meeting Rooms II
 * 
 * Given an array of meeting time intervals, find the minimum number of conference rooms required.
 * 
 * Example:
 * Input: [[0,30],[5,10],[15,20]]
 * Output: 2
 * 
 * Time Complexity: O(n log n)
 * Space Complexity: O(n)
 * 
 * Companies: Amazon, Google, Microsoft, Facebook
 */

int minMeetingRooms(vector<vector<int>>& intervals) {
    if (intervals.empty()) return 0;
    
    vector<int> starts, ends;
    for (auto& interval : intervals) {
        starts.push_back(interval[0]);
        ends.push_back(interval[1]);
    }
    
    sort(starts.begin(), starts.end());
    sort(ends.begin(), ends.end());
    
    int rooms = 0, maxRooms = 0;
    int i = 0, j = 0;
    
    while (i < starts.size()) {
        if (starts[i] < ends[j]) {
            rooms++;
            maxRooms = max(maxRooms, rooms);
            i++;
        } else {
            rooms--;
            j++;
        }
    }
    
    return maxRooms;
}

/*
 * HOW TO CALL:
 * vector<vector<int>> intervals = {{0,30},{5,10},{15,20}};
 * int result = minMeetingRooms(intervals);
 * cout << "Minimum rooms needed: " << result << endl;
 */

// ==================== QUESTION 8 ====================
/*
 * PROBLEM: Largest Number
 * 
 * Given a list of non-negative integers, arrange them to form the largest number.
 * 
 * Example:
 * Input: [3,30,34,5,9]
 * Output: "9534330"
 * 
 * Time Complexity: O(n log n)
 * Space Complexity: O(n)
 * 
 * Companies: Amazon, Google, Microsoft
 */

string largestNumber(vector<int>& nums) {
    vector<string> strs;
    for (int num : nums) {
        strs.push_back(to_string(num));
    }
    
    // Custom comparator
    sort(strs.begin(), strs.end(), [](const string& a, const string& b) {
        return a + b > b + a;
    });
    
    // Handle edge case: all zeros
    if (strs[0] == "0") return "0";
    
    string result;
    for (const string& s : strs) {
        result += s;
    }
    
    return result;
}

/*
 * HOW TO CALL:
 * vector<int> nums = {3, 30, 34, 5, 9};
 * string result = largestNumber(nums);
 * cout << "Largest number: " << result << endl;
 */

// ==================== QUESTION 9 ====================
/*
 * PROBLEM: Sort List (Linked List)
 * 
 * Sort a linked list in O(n log n) time and O(1) space.
 * 
 * Time Complexity: O(n log n)
 * Space Complexity: O(1)
 * 
 * Companies: Amazon, Google, Microsoft
 */

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {
    ListNode dummy(0);
    ListNode* tail = &dummy;
    
    while (l1 && l2) {
        if (l1->val < l2->val) {
            tail->next = l1;
            l1 = l1->next;
        } else {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }
    
    tail->next = l1 ? l1 : l2;
    return dummy.next;
}

ListNode* sortList(ListNode* head) {
    if (!head || !head->next) return head;
    
    // Find middle using slow and fast pointers
    ListNode* slow = head;
    ListNode* fast = head->next;
    
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    // Split the list
    ListNode* mid = slow->next;
    slow->next = nullptr;
    
    // Recursively sort both halves
    ListNode* left = sortList(head);
    ListNode* right = sortList(mid);
    
    // Merge sorted halves
    return mergeTwoLists(left, right);
}

/*
 * HOW TO CALL:
 * ListNode* head = new ListNode(4);
 * head->next = new ListNode(2);
 * head->next->next = new ListNode(1);
 * head->next->next->next = new ListNode(3);
 * 
 * head = sortList(head);
 * 
 * while (head) {
 *     cout << head->val << " ";
 *     head = head->next;
 * }
 * cout << endl;
 */

// ==================== QUESTION 10 ====================
/*
 * PROBLEM: Relative Sort Array
 * 
 * Given two arrays, sort arr1 such that relative ordering of items in arr1
 * are same as in arr2. Elements not in arr2 should be at end in ascending order.
 * 
 * Example:
 * Input: arr1 = [2,3,1,3,2,4,6,7,9,2,19], arr2 = [2,1,4,3,9,6]
 * Output: [2,2,2,1,4,3,3,9,6,7,19]
 * 
 * Time Complexity: O(n log n)
 * Space Complexity: O(n)
 * 
 * Companies: Amazon, Google
 */

vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
    unordered_map<int, int> order;
    for (int i = 0; i < arr2.size(); i++) {
        order[arr2[i]] = i;
    }
    
    sort(arr1.begin(), arr1.end(), [&](int a, int b) {
        bool aInOrder = order.count(a);
        bool bInOrder = order.count(b);
        
        if (aInOrder && bInOrder) {
            return order[a] < order[b];
        } else if (aInOrder) {
            return true;
        } else if (bInOrder) {
            return false;
        } else {
            return a < b;
        }
    });
    
    return arr1;
}

/*
 * HOW TO CALL:
 * vector<int> arr1 = {2,3,1,3,2,4,6,7,9,2,19};
 * vector<int> arr2 = {2,1,4,3,9,6};
 * vector<int> result = relativeSortArray(arr1, arr2);
 * for (int x : result) cout << x << " ";
 * cout << endl;
 */

// ==================== QUESTION 11 ====================
/*
 * PROBLEM: H-Index
 * 
 * Given citations array, compute the researcher's h-index.
 * h-index: h papers have at least h citations each.
 * 
 * Example:
 * Input: [3,0,6,1,5]
 * Output: 3 (3 papers have at least 3 citations)
 * 
 * Time Complexity: O(n log n)
 * Space Complexity: O(1)
 * 
 * Companies: Google, Amazon, Facebook
 */

int hIndex(vector<int>& citations) {
    sort(citations.begin(), citations.end(), greater<int>());
    
    int h = 0;
    for (int i = 0; i < citations.size(); i++) {
        if (citations[i] >= i + 1) {
            h = i + 1;
        } else {
            break;
        }
    }
    
    return h;
}

/*
 * HOW TO CALL:
 * vector<int> citations = {3, 0, 6, 1, 5};
 * int result = hIndex(citations);
 * cout << "H-Index: " << result << endl;
 */

// ==================== QUESTION 12 ====================
/*
 * PROBLEM: Pancake Sorting
 * 
 * Given an array, sort it using pancake flips (reverse arr[0...k]).
 * Return the sequence of k values.
 * 
 * Example:
 * Input: [3,2,4,1]
 * Output: [4,2,4,3] (one possible answer)
 * 
 * Time Complexity: O(n²)
 * Space Complexity: O(n)
 * 
 * Companies: Google, Amazon
 */

void flip(vector<int>& arr, int k) {
    int left = 0, right = k;
    while (left < right) {
        swap(arr[left++], arr[right--]);
    }
}

vector<int> pancakeSort(vector<int>& arr) {
    vector<int> result;
    int n = arr.size();
    
    for (int size = n; size > 1; size--) {
        // Find index of maximum element in arr[0...size-1]
        int maxIdx = 0;
        for (int i = 1; i < size; i++) {
            if (arr[i] > arr[maxIdx]) {
                maxIdx = i;
            }
        }
        
        if (maxIdx != size - 1) {
            // Flip max element to front
            if (maxIdx != 0) {
                flip(arr, maxIdx);
                result.push_back(maxIdx + 1);
            }
            
            // Flip max element to its correct position
            flip(arr, size - 1);
            result.push_back(size);
        }
    }
    
    return result;
}

/*
 * HOW TO CALL:
 * vector<int> arr = {3, 2, 4, 1};
 * vector<int> result = pancakeSort(arr);
 * cout << "Flip sequence: ";
 * for (int x : result) cout << x << " ";
 * cout << endl;
 */

// ==================== QUESTION 13 ====================
/*
 * PROBLEM: Sort Characters By Frequency
 * 
 * Given a string, sort it in decreasing order based on frequency of characters.
 * 
 * Example:
 * Input: "tree"
 * Output: "eert" or "eetr"
 * 
 * Time Complexity: O(n log n)
 * Space Complexity: O(n)
 * 
 * Companies: Amazon, Google, Microsoft
 */

string frequencySort(string s) {
    unordered_map<char, int> freq;
    for (char c : s) {
        freq[c]++;
    }
    
    vector<pair<char, int>> chars(freq.begin(), freq.end());
    
    sort(chars.begin(), chars.end(), [](auto& a, auto& b) {
        return a.second > b.second;
    });
    
    string result;
    for (auto& p : chars) {
        result += string(p.second, p.first);
    }
    
    return result;
}

/*
 * HOW TO CALL:
 * string s = "tree";
 * string result = frequencySort(s);
 * cout << "Sorted by frequency: " << result << endl;
 */

// ==================== QUESTION 14 ====================
/*
 * PROBLEM: Maximum Gap
 * 
 * Given an unsorted array, find the maximum difference between successive
 * elements in its sorted form. Must run in linear time.
 * 
 * Example:
 * Input: [3,6,9,1]
 * Output: 3 (sorted: [1,3,6,9], max gap is 6-3 = 3)
 * 
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 * 
 * Companies: Amazon, Google
 */

int maximumGap(vector<int>& nums) {
    if (nums.size() < 2) return 0;
    
    int n = nums.size();
    int minVal = *min_element(nums.begin(), nums.end());
    int maxVal = *max_element(nums.begin(), nums.end());
    
    if (minVal == maxVal) return 0;
    
    // Bucket size and count
    int bucketSize = max(1, (maxVal - minVal) / (n - 1));
    int bucketCount = (maxVal - minVal) / bucketSize + 1;
    
    vector<int> bucketMin(bucketCount, INT_MAX);
    vector<int> bucketMax(bucketCount, INT_MIN);
    
    // Put numbers into buckets
    for (int num : nums) {
        int idx = (num - minVal) / bucketSize;
        bucketMin[idx] = min(bucketMin[idx], num);
        bucketMax[idx] = max(bucketMax[idx], num);
    }
    
    // Find maximum gap
    int maxGap = 0;
    int prevMax = minVal;
    
    for (int i = 0; i < bucketCount; i++) {
        if (bucketMin[i] == INT_MAX) continue;
        
        maxGap = max(maxGap, bucketMin[i] - prevMax);
        prevMax = bucketMax[i];
    }
    
    return maxGap;
}

/*
 * HOW TO CALL:
 * vector<int> nums = {3, 6, 9, 1};
 * int result = maximumGap(nums);
 * cout << "Maximum gap: " << result << endl;
 */

// ==================== QUESTION 15 ====================
/*
 * PROBLEM: Sort Transformed Array
 * 
 * Given a sorted array and a, b, c, return sorted array of f(x) = ax² + bx + c.
 * 
 * Example:
 * Input: nums = [-4,-2,2,4], a = 1, b = 3, c = 5
 * Output: [3,9,15,33]
 * 
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 * 
 * Companies: Google, Amazon
 */

int quadratic(int x, int a, int b, int c) {
    return a * x * x + b * x + c;
}

vector<int> sortTransformedArray(vector<int>& nums, int a, int b, int c) {
    int n = nums.size();
    vector<int> result(n);
    
    int left = 0, right = n - 1;
    int index = a >= 0 ? n - 1 : 0;
    
    while (left <= right) {
        int leftVal = quadratic(nums[left], a, b, c);
        int rightVal = quadratic(nums[right], a, b, c);
        
        if (a >= 0) {
            if (leftVal >= rightVal) {
                result[index--] = leftVal;
                left++;
            } else {
                result[index--] = rightVal;
                right--;
            }
        } else {
            if (leftVal <= rightVal) {
                result[index++] = leftVal;
                left++;
            } else {
                result[index++] = rightVal;
                right--;
            }
        }
    }
    
    return result;
}

/*
 * HOW TO CALL:
 * vector<int> nums = {-4, -2, 2, 4};
 * int a = 1, b = 3, c = 5;
 * vector<int> result = sortTransformedArray(nums, a, b, c);
 * for (int x : result) cout << x << " ";
 * cout << endl;
 */

// ==================== UTILITY FUNCTIONS ====================

void printVector(const vector<int>& arr) {
    for (int x : arr) cout << x << " ";
    cout << endl;
}

void printIntervals(const vector<vector<int>>& intervals) {
    for (const auto& interval : intervals) {
        cout << "[" << interval[0] << "," << interval[1] << "] ";
    }
    cout << endl;
}

// ==================== MAIN FUNCTION ====================

int main() {
    cout << "========================================" << endl;
    cout << "  SORTING INTERVIEW QUESTIONS" << endl;
    cout << "  SDE1 & SDE2 Level" << endl;
    cout << "========================================\n" << endl;
    
    // QUESTION 1: Sort Colors
    cout << "Q1: Sort Colors (Dutch National Flag)" << endl;
    vector<int> colors = {2, 0, 2, 1, 1, 0};
    cout << "Before: "; printVector(colors);
    sortColors(colors);
    cout << "After: "; printVector(colors);
    cout << "---\n" << endl;
    
    // QUESTION 2: Merge Intervals
    cout << "Q2: Merge Intervals" << endl;
    vector<vector<int>> intervals = {{1,3},{2,6},{8,10},{15,18}};
    cout << "Before: "; printIntervals(intervals);
    vector<vector<int>> merged = mergeIntervals(intervals);
    cout << "After: "; printIntervals(merged);
    cout << "---\n" << endl;
    
    // QUESTION 3: Kth Largest Element
    cout << "Q3: Kth Largest Element" << endl;
    vector<int> nums3 = {3, 2, 1, 5, 6, 4};
    int k3 = 2;
    cout << "Array: "; printVector(nums3);
    cout << k3 << "th largest: " << findKthLargest(nums3, k3) << endl;
    cout << "---\n" << endl;
    
    // QUESTION 4: Top K Frequent
    cout << "Q4: Top K Frequent Elements" << endl;
    vector<int> nums4 = {1, 1, 1, 2, 2, 3};
    int k4 = 2;
    cout << "Array: "; printVector(nums4);
    cout << "Top " << k4 << " frequent: ";
    vector<int> topK = topKFrequent(nums4, k4);
    printVector(topK);
    cout << "---\n" << endl;
    
    // QUESTION 5: Sort by Parity
    cout << "Q5: Sort Array by Parity" << endl;
    vector<int> nums5 = {3, 1, 2, 4};
    cout << "Before: "; printVector(nums5);
    sortArrayByParity(nums5);
    cout << "After: "; printVector(nums5);
    cout << "---\n" << endl;
    
    // QUESTION 6: Wiggle Sort
    cout << "Q6: Wiggle Sort" << endl;
    vector<int> nums6 = {3, 5, 2, 1, 6, 4};
    cout << "Before: "; printVector(nums6);
    wiggleSort(nums6);
    cout << "After: "; printVector(nums6);
    cout << "---\n" << endl;
    
    // QUESTION 7: Meeting Rooms
    cout << "Q7: Meeting Rooms II" << endl;
    vector<vector<int>> meetings = {{0,30},{5,10},{15,20}};
    cout << "Meetings: "; printIntervals(meetings);
    cout << "Minimum rooms: " << minMeetingRooms(meetings) << endl;
    cout << "---\n" << endl;
    
    // QUESTION 8: Largest Number
    cout << "Q8: Largest Number" << endl;
    vector<int> nums8 = {3, 30, 34, 5, 9};
    cout << "Array: "; printVector(nums8);
    cout << "Largest number: " << largestNumber(nums8) << endl;
    cout << "---\n" << endl;
    
    // QUESTION 9: Sort List (Linked List)
    cout << "Q9: Sort Linked List" << endl;
    ListNode* head = new ListNode(4);
    head->next = new ListNode(2);
    head->next->next = new ListNode(1);
    head->next->next->next = new ListNode(3);
    cout << "Before: 4 2 1 3" << endl;
    head = sortList(head);
    cout << "After: ";
    ListNode* temp = head;
    while (temp) {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << "\n---\n" << endl;
    
    // QUESTION 10: Relative Sort
    cout << "Q10: Relative Sort Array" << endl;
    vector<int> arr1 = {2,3,1,3,2,4,6,7,9,2,19};
    vector<int> arr2 = {2,1,4,3,9,6};
    cout << "arr1: "; printVector(arr1);
    cout << "arr2: "; printVector(arr2);
    vector<int> relSorted = relativeSortArray(arr1, arr2);
    cout << "Result: "; printVector(relSorted);
    cout << "---\n" << endl;
    
    // QUESTION 11: H-Index
    cout << "Q11: H-Index" << endl;
    vector<int> citations = {3, 0, 6, 1, 5};
    cout << "Citations: "; printVector(citations);
    cout << "H-Index: " << hIndex(citations) << endl;
    cout << "---\n" << endl;
    
    // QUESTION 12: Pancake Sort
    cout << "Q12: Pancake Sorting" << endl;
    vector<int> pancake = {3, 2, 4, 1};
    cout << "Before: "; printVector(pancake);
    vector<int> flips = pancakeSort(pancake);
    cout << "After: "; printVector(pancake);
    cout << "Flip sequence: "; printVector(flips);
    cout << "---\n" << endl;
    
    // QUESTION 13: Frequency Sort
    cout << "Q13: Sort Characters by Frequency" << endl;
    string str = "tree";
    cout << "Input: " << str << endl;
    cout << "Output: " << frequencySort(str) << endl;
    cout << "---\n" << endl;
    
    // QUESTION 14: Maximum Gap
    cout << "Q14: Maximum Gap" << endl;
    vector<int> gapNums = {3, 6, 9, 1};
    cout << "Array: "; printVector(gapNums);
    cout << "Maximum gap: " << maximumGap(gapNums) << endl;
    cout << "---\n" << endl;
    
    // QUESTION 15: Sort Transformed Array
    cout << "Q15: Sort Transformed Array" << endl;
    vector<int> transNums = {-4, -2, 2, 4};
    int a = 1, b = 3, c = 5;
    cout << "Array: "; printVector(transNums);
    cout << "f(x) = " << a << "x² + " << b << "x + " << c << endl;
    vector<int> transformed = sortTransformedArray(transNums, a, b, c);
    cout << "Result: "; printVector(transformed);
    cout << "---\n" << endl;
    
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
 */
