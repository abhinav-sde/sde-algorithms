/*
 * ========================================
 * GREEDY - IMPORTANT INTERVIEW QUESTIONS
 * FOR SDE1 and SDE2 POSITIONS
 * ========================================
 * 
 * This file contains the most frequently asked greedy algorithm questions
 * in technical interviews at top companies (Google, Amazon, Microsoft, etc.)
 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <unordered_map>
#include <climits>
using namespace std;

// ==================== QUESTION 1 ====================
/*
 * PROBLEM: Jump Game
 * 
 * Given an array where each element represents max jump length from that position,
 * determine if you can reach the last index starting from index 0.
 * 
 * Example:
 * Input: [2,3,1,1,4]
 * Output: true (0->1->4 or 0->2->3->4)
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Microsoft
 */

bool canJump(vector<int>& nums) {
    int maxReach = 0;
    
    for (int i = 0; i < nums.size(); i++) {
        if (i > maxReach) return false;
        maxReach = max(maxReach, i + nums[i]);
        if (maxReach >= nums.size() - 1) return true;
    }
    
    return true;
}

/*
 * HOW TO CALL:
 * vector<int> nums = {2, 3, 1, 1, 4};
 * bool result = canJump(nums);
 * cout << (result ? "Can reach" : "Cannot reach") << endl;
 */

// ==================== QUESTION 2 ====================
/*
 * PROBLEM: Jump Game II
 * 
 * Find minimum number of jumps to reach last index.
 * 
 * Example:
 * Input: [2,3,1,1,4]
 * Output: 2 (0->1->4)
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Microsoft
 */

int jump(vector<int>& nums) {
    int jumps = 0, currentEnd = 0, farthest = 0;
    
    for (int i = 0; i < nums.size() - 1; i++) {
        farthest = max(farthest, i + nums[i]);
        
        if (i == currentEnd) {
            jumps++;
            currentEnd = farthest;
        }
    }
    
    return jumps;
}

/*
 * HOW TO CALL:
 * vector<int> nums = {2, 3, 1, 1, 4};
 * int result = jump(nums);
 * cout << "Minimum jumps: " << result << endl;
 */

// ==================== QUESTION 3 ====================
/*
 * PROBLEM: Gas Station
 * 
 * There are n gas stations. You have a car with unlimited tank.
 * cost[i] is cost to travel from station i to i+1.
 * gas[i] is gas available at station i.
 * Find starting station to complete circuit, or -1 if impossible.
 * 
 * Example:
 * Input: gas = [1,2,3,4,5], cost = [3,4,5,1,2]
 * Output: 3
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Microsoft
 */

int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
    int totalGas = 0, totalCost = 0, tank = 0, start = 0;
    
    for (int i = 0; i < gas.size(); i++) {
        totalGas += gas[i];
        totalCost += cost[i];
        tank += gas[i] - cost[i];
        
        if (tank < 0) {
            start = i + 1;
            tank = 0;
        }
    }
    
    return totalGas >= totalCost ? start : -1;
}

/*
 * HOW TO CALL:
 * vector<int> gas = {1, 2, 3, 4, 5};
 * vector<int> cost = {3, 4, 5, 1, 2};
 * int result = canCompleteCircuit(gas, cost);
 * cout << "Start station: " << result << endl;
 */

// ==================== QUESTION 4 ====================
/*
 * PROBLEM: Minimum Platforms
 * 
 * Given arrival and departure times of trains, find minimum platforms needed.
 * 
 * Example:
 * Input: arr[] = {900, 940, 950, 1100, 1500, 1800}
 *        dep[] = {910, 1200, 1120, 1130, 1900, 2000}
 * Output: 3
 * 
 * Time: O(n log n), Space: O(1)
 * Companies: Amazon, Microsoft, Google
 */

int findPlatform(vector<int>& arr, vector<int>& dep) {
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());
    
    int platforms = 0, maxPlatforms = 0;
    int i = 0, j = 0;
    
    while (i < arr.size()) {
        if (arr[i] <= dep[j]) {
            platforms++;
            maxPlatforms = max(maxPlatforms, platforms);
            i++;
        } else {
            platforms--;
            j++;
        }
    }
    
    return maxPlatforms;
}

/*
 * HOW TO CALL:
 * vector<int> arr = {900, 940, 950, 1100, 1500, 1800};
 * vector<int> dep = {910, 1200, 1120, 1130, 1900, 2000};
 * int result = findPlatform(arr, dep);
 * cout << "Minimum platforms: " << result << endl;
 */

// ==================== QUESTION 5 ====================
/*
 * PROBLEM: Non-overlapping Intervals
 * 
 * Given intervals, find minimum number of intervals to remove
 * to make rest non-overlapping.
 * 
 * Example:
 * Input: [[1,2],[2,3],[3,4],[1,3]]
 * Output: 1 (remove [1,3])
 * 
 * Time: O(n log n), Space: O(1)
 * Companies: Amazon, Google, Facebook
 */

int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    if (intervals.empty()) return 0;
    
    sort(intervals.begin(), intervals.end(), [](auto& a, auto& b) {
        return a[1] < b[1];
    });
    
    int count = 0;
    int end = intervals[0][1];
    
    for (int i = 1; i < intervals.size(); i++) {
        if (intervals[i][0] < end) {
            count++;
        } else {
            end = intervals[i][1];
        }
    }
    
    return count;
}

/*
 * HOW TO CALL:
 * vector<vector<int>> intervals = {{1,2},{2,3},{3,4},{1,3}};
 * int result = eraseOverlapIntervals(intervals);
 * cout << "Intervals to remove: " << result << endl;
 */

// ==================== QUESTION 6 ====================
/*
 * PROBLEM: Minimum Arrows to Burst Balloons
 * 
 * Balloons are represented as intervals. Find minimum arrows
 * to burst all balloons.
 * 
 * Example:
 * Input: [[10,16],[2,8],[1,6],[7,12]]
 * Output: 2
 * 
 * Time: O(n log n), Space: O(1)
 * Companies: Amazon, Google, Microsoft
 */

int findMinArrowShots(vector<vector<int>>& points) {
    if (points.empty()) return 0;
    
    sort(points.begin(), points.end(), [](auto& a, auto& b) {
        return a[1] < b[1];
    });
    
    int arrows = 1;
    int end = points[0][1];
    
    for (int i = 1; i < points.size(); i++) {
        if (points[i][0] > end) {
            arrows++;
            end = points[i][1];
        }
    }
    
    return arrows;
}

/*
 * HOW TO CALL:
 * vector<vector<int>> points = {{10,16},{2,8},{1,6},{7,12}};
 * int result = findMinArrowShots(points);
 * cout << "Minimum arrows: " << result << endl;
 */

// ==================== QUESTION 7 ====================
/*
 * PROBLEM: Partition Labels
 * 
 * Partition string into as many parts as possible so that each letter
 * appears in at most one part.
 * 
 * Example:
 * Input: "ababcbacadefegdehijhklij"
 * Output: [9,7,8]
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Facebook
 */

vector<int> partitionLabels(string s) {
    unordered_map<char, int> lastIndex;
    
    for (int i = 0; i < s.length(); i++) {
        lastIndex[s[i]] = i;
    }
    
    vector<int> result;
    int start = 0, end = 0;
    
    for (int i = 0; i < s.length(); i++) {
        end = max(end, lastIndex[s[i]]);
        
        if (i == end) {
            result.push_back(end - start + 1);
            start = i + 1;
        }
    }
    
    return result;
}

/*
 * HOW TO CALL:
 * string s = "ababcbacadefegdehijhklij";
 * vector<int> result = partitionLabels(s);
 * for (int x : result) cout << x << " ";
 * cout << endl;
 */

// ==================== QUESTION 8 ====================
/*
 * PROBLEM: Task Scheduler
 * 
 * Given tasks and cooldown period n, find minimum time to complete all tasks.
 * 
 * Example:
 * Input: tasks = ["A","A","A","B","B","B"], n = 2
 * Output: 8 (A -> B -> idle -> A -> B -> idle -> A -> B)
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Facebook
 */

int leastInterval(vector<char>& tasks, int n) {
    vector<int> freq(26, 0);
    
    for (char task : tasks) {
        freq[task - 'A']++;
    }
    
    sort(freq.begin(), freq.end(), greater<int>());
    
    int maxFreq = freq[0];
    int idleSlots = (maxFreq - 1) * n;
    
    for (int i = 1; i < 26 && freq[i] > 0; i++) {
        idleSlots -= min(maxFreq - 1, freq[i]);
    }
    
    idleSlots = max(0, idleSlots);
    
    return tasks.size() + idleSlots;
}

/*
 * HOW TO CALL:
 * vector<char> tasks = {'A','A','A','B','B','B'};
 * int n = 2;
 * int result = leastInterval(tasks, n);
 * cout << "Minimum time: " << result << endl;
 */

// ==================== QUESTION 9 ====================
/*
 * PROBLEM: Queue Reconstruction by Height
 * 
 * People described by [h, k] where h is height and k is number of people
 * in front with height >= h. Reconstruct the queue.
 * 
 * Example:
 * Input: [[7,0],[4,4],[7,1],[5,0],[6,1],[5,2]]
 * Output: [[5,0],[7,0],[5,2],[6,1],[4,4],[7,1]]
 * 
 * Time: O(n²), Space: O(n)
 * Companies: Google, Amazon
 */

vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
    sort(people.begin(), people.end(), [](auto& a, auto& b) {
        return a[0] > b[0] || (a[0] == b[0] && a[1] < b[1]);
    });
    
    vector<vector<int>> result;
    
    for (auto& person : people) {
        result.insert(result.begin() + person[1], person);
    }
    
    return result;
}

/*
 * HOW TO CALL:
 * vector<vector<int>> people = {{7,0},{4,4},{7,1},{5,0},{6,1},{5,2}};
 * vector<vector<int>> result = reconstructQueue(people);
 * for (auto& p : result) {
 *     cout << "[" << p[0] << "," << p[1] << "] ";
 * }
 * cout << endl;
 */

// ==================== QUESTION 10 ====================
/*
 * PROBLEM: Candy
 * 
 * Children with ratings. Give candies such that:
 * 1. Each child gets at least 1 candy
 * 2. Children with higher rating get more candies than neighbors
 * Find minimum candies needed.
 * 
 * Example:
 * Input: [1,0,2]
 * Output: 5 (candies: [2,1,2])
 * 
 * Time: O(n), Space: O(n)
 * Companies: Amazon, Google
 */

int candy(vector<int>& ratings) {
    int n = ratings.size();
    vector<int> candies(n, 1);
    
    // Left to right
    for (int i = 1; i < n; i++) {
        if (ratings[i] > ratings[i-1]) {
            candies[i] = candies[i-1] + 1;
        }
    }
    
    // Right to left
    for (int i = n-2; i >= 0; i--) {
        if (ratings[i] > ratings[i+1]) {
            candies[i] = max(candies[i], candies[i+1] + 1);
        }
    }
    
    int total = 0;
    for (int c : candies) total += c;
    
    return total;
}

/*
 * HOW TO CALL:
 * vector<int> ratings = {1, 0, 2};
 * int result = candy(ratings);
 * cout << "Minimum candies: " << result << endl;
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
    cout << "  GREEDY INTERVIEW QUESTIONS" << endl;
    cout << "  SDE1 & SDE2 Level" << endl;
    cout << "========================================\n" << endl;
    
    // Q1: Jump Game
    cout << "Q1: Jump Game" << endl;
    vector<int> nums1 = {2, 3, 1, 1, 4};
    cout << "Array: "; printVector(nums1);
    cout << "Can reach end: " << (canJump(nums1) ? "Yes" : "No") << endl;
    cout << "---\n" << endl;
    
    // Q2: Jump Game II
    cout << "Q2: Jump Game II" << endl;
    vector<int> nums2 = {2, 3, 1, 1, 4};
    cout << "Array: "; printVector(nums2);
    cout << "Minimum jumps: " << jump(nums2) << endl;
    cout << "---\n" << endl;
    
    // Q3: Gas Station
    cout << "Q3: Gas Station" << endl;
    vector<int> gas = {1, 2, 3, 4, 5};
    vector<int> cost = {3, 4, 5, 1, 2};
    cout << "Gas: "; printVector(gas);
    cout << "Cost: "; printVector(cost);
    cout << "Start station: " << canCompleteCircuit(gas, cost) << endl;
    cout << "---\n" << endl;
    
    // Q4: Minimum Platforms
    cout << "Q4: Minimum Platforms" << endl;
    vector<int> arr = {900, 940, 950, 1100, 1500, 1800};
    vector<int> dep = {910, 1200, 1120, 1130, 1900, 2000};
    cout << "Arrivals: "; printVector(arr);
    cout << "Departures: "; printVector(dep);
    cout << "Minimum platforms: " << findPlatform(arr, dep) << endl;
    cout << "---\n" << endl;
    
    // Q5: Non-overlapping Intervals
    cout << "Q5: Non-overlapping Intervals" << endl;
    vector<vector<int>> intervals5 = {{1,2},{2,3},{3,4},{1,3}};
    cout << "Intervals: "; printIntervals(intervals5);
    cout << "Intervals to remove: " << eraseOverlapIntervals(intervals5) << endl;
    cout << "---\n" << endl;
    
    // Q6: Minimum Arrows
    cout << "Q6: Minimum Arrows to Burst Balloons" << endl;
    vector<vector<int>> points = {{10,16},{2,8},{1,6},{7,12}};
    cout << "Balloons: "; printIntervals(points);
    cout << "Minimum arrows: " << findMinArrowShots(points) << endl;
    cout << "---\n" << endl;
    
    // Q7: Partition Labels
    cout << "Q7: Partition Labels" << endl;
    string s = "ababcbacadefegdehijhklij";
    cout << "String: " << s << endl;
    cout << "Partition sizes: ";
    vector<int> partitions = partitionLabels(s);
    printVector(partitions);
    cout << "---\n" << endl;
    
    // Q8: Task Scheduler
    cout << "Q8: Task Scheduler" << endl;
    vector<char> tasks = {'A','A','A','B','B','B'};
    int n = 2;
    cout << "Tasks: ";
    for (char t : tasks) cout << t << " ";
    cout << "\nCooldown: " << n << endl;
    cout << "Minimum time: " << leastInterval(tasks, n) << endl;
    cout << "---\n" << endl;
    
    // Q9: Queue Reconstruction
    cout << "Q9: Queue Reconstruction by Height" << endl;
    vector<vector<int>> people = {{7,0},{4,4},{7,1},{5,0},{6,1},{5,2}};
    cout << "Input: "; printIntervals(people);
    vector<vector<int>> queue = reconstructQueue(people);
    cout << "Output: "; printIntervals(queue);
    cout << "---\n" << endl;
    
    // Q10: Candy
    cout << "Q10: Candy Distribution" << endl;
    vector<int> ratings = {1, 0, 2};
    cout << "Ratings: "; printVector(ratings);
    cout << "Minimum candies: " << candy(ratings) << endl;
    cout << "---\n" << endl;
    
    cout << "\n========================================" << endl;
    cout << "  All Questions Executed Successfully!" << endl;
    cout << "========================================" << endl;
    
    return 0;
}

/*
 * COMPILATION AND EXECUTION:
 * 
 * Compile: g++ interview_questions.cpp -o interview_questions
 * Run: ./interview_questions (Linux/Mac) or interview_questions.exe (Windows)
 */
