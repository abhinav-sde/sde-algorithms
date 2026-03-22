/*
 * JOB SEQUENCING PROBLEM
 * 
 * Description:
 * Given an array of jobs where each job has a deadline and profit.
 * Each job takes 1 unit of time. Maximize profit if only one job can
 * be scheduled at a time.
 * 
 * Greedy Choice:
 * Sort jobs by profit in descending order and schedule each job
 * in the latest available slot before its deadline.
 * 
 * Time Complexity: O(n²) or O(n log n) with optimization
 * Space Complexity: O(n)
 * 
 * Applications:
 * - Task scheduling
 * - CPU scheduling
 * - Project management
 * 
 * Companies: Amazon, Microsoft, Google
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    char id;
    int deadline;
    int profit;
};

// Comparator to sort by profit in descending order
bool compareByProfit(Job a, Job b) {
    return a.profit > b.profit;
}

// Job Sequencing - Returns maximum profit and job sequence
pair<int, vector<char>> jobSequencing(vector<Job>& jobs) {
    int n = jobs.size();
    
    // Sort jobs by profit in descending order
    sort(jobs.begin(), jobs.end(), compareByProfit);
    
    // Find maximum deadline
    int maxDeadline = 0;
    for (int i = 0; i < n; i++) {
        maxDeadline = max(maxDeadline, jobs[i].deadline);
    }
    
    // Create slot array to keep track of free time slots
    vector<int> slot(maxDeadline + 1, -1);
    vector<char> jobSequence;
    int totalProfit = 0;
    
    // Iterate through all jobs
    for (int i = 0; i < n; i++) {
        // Find a free slot for this job (starting from last possible slot)
        for (int j = jobs[i].deadline; j > 0; j--) {
            if (slot[j] == -1) {
                slot[j] = i;
                jobSequence.push_back(jobs[i].id);
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }
    
    return {totalProfit, jobSequence};
}

// Job Sequencing - Optimized with Union-Find
class DisjointSet {
private:
    vector<int> parent;
    
public:
    DisjointSet(int n) {
        parent.resize(n);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }
    
    int find(int x) {
        if (parent[x] == x) {
            return x;
        }
        return parent[x] = find(parent[x]);  // Path compression
    }
    
    void unite(int x, int y) {
        parent[x] = y;
    }
};

pair<int, vector<char>> jobSequencingOptimized(vector<Job>& jobs) {
    int n = jobs.size();
    sort(jobs.begin(), jobs.end(), compareByProfit);
    
    int maxDeadline = 0;
    for (int i = 0; i < n; i++) {
        maxDeadline = max(maxDeadline, jobs[i].deadline);
    }
    
    DisjointSet ds(maxDeadline + 1);
    vector<char> jobSequence;
    int totalProfit = 0;
    
    for (int i = 0; i < n; i++) {
        int availableSlot = ds.find(jobs[i].deadline);
        
        if (availableSlot > 0) {
            ds.unite(availableSlot, availableSlot - 1);
            jobSequence.push_back(jobs[i].id);
            totalProfit += jobs[i].profit;
        }
    }
    
    return {totalProfit, jobSequence};
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * vector<Job> jobs = {
 *     {'a', 2, 100},
 *     {'b', 1, 19},
 *     {'c', 2, 27},
 *     {'d', 1, 25},
 *     {'e', 3, 15}
 * };
 * 
 * cout << "Jobs (ID, Deadline, Profit):" << endl;
 * for (auto& job : jobs) {
 *     cout << job.id << " " << job.deadline << " " << job.profit << endl;
 * }
 * 
 * auto result = jobSequencing(jobs);
 * cout << "\nMaximum profit: " << result.first << endl;
 * cout << "Job sequence: ";
 * for (char id : result.second) {
 *     cout << id << " ";
 * }
 * cout << endl;
 * 
 * // OR use optimized version
 * // auto result = jobSequencingOptimized(jobs);
 */
