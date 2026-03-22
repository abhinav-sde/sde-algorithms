/*
 * ACTIVITY SELECTION PROBLEM
 * 
 * Description:
 * Given n activities with their start and finish times, select the maximum
 * number of activities that can be performed by a single person, assuming
 * that a person can only work on a single activity at a time.
 * 
 * Greedy Choice:
 * Always pick the activity that finishes first (earliest finish time).
 * 
 * Time Complexity: O(n log n) - due to sorting
 * Space Complexity: O(1)
 * 
 * Applications:
 * - Meeting room scheduling
 * - Task scheduling
 * - Resource allocation
 * 
 * Companies: Amazon, Google, Microsoft
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Activity {
    int start;
    int finish;
    int index;  // Original index
};

// Comparator to sort by finish time
bool compareByFinish(Activity a, Activity b) {
    return a.finish < b.finish;
}

// Activity Selection - Returns maximum number of activities
int activitySelection(vector<int>& start, vector<int>& finish) {
    int n = start.size();
    
    // Create activity array
    vector<Activity> activities(n);
    for (int i = 0; i < n; i++) {
        activities[i] = {start[i], finish[i], i};
    }
    
    // Sort by finish time
    sort(activities.begin(), activities.end(), compareByFinish);
    
    // First activity is always selected
    int count = 1;
    int lastFinish = activities[0].finish;
    
    cout << "Selected activities (index): " << activities[0].index << " ";
    
    // Consider remaining activities
    for (int i = 1; i < n; i++) {
        if (activities[i].start >= lastFinish) {
            count++;
            lastFinish = activities[i].finish;
            cout << activities[i].index << " ";
        }
    }
    cout << endl;
    
    return count;
}

// Activity Selection - Returns list of selected activities
vector<int> activitySelectionList(vector<int>& start, vector<int>& finish) {
    int n = start.size();
    vector<Activity> activities(n);
    
    for (int i = 0; i < n; i++) {
        activities[i] = {start[i], finish[i], i};
    }
    
    sort(activities.begin(), activities.end(), compareByFinish);
    
    vector<int> selected;
    selected.push_back(activities[0].index);
    int lastFinish = activities[0].finish;
    
    for (int i = 1; i < n; i++) {
        if (activities[i].start >= lastFinish) {
            selected.push_back(activities[i].index);
            lastFinish = activities[i].finish;
        }
    }
    
    return selected;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * vector<int> start = {1, 3, 0, 5, 8, 5};
 * vector<int> finish = {2, 4, 6, 7, 9, 9};
 * 
 * cout << "Start times: ";
 * for (int x : start) cout << x << " ";
 * cout << endl;
 * 
 * cout << "Finish times: ";
 * for (int x : finish) cout << x << " ";
 * cout << endl;
 * 
 * int maxActivities = activitySelection(start, finish);
 * cout << "Maximum activities: " << maxActivities << endl;
 * 
 * // OR to get list of selected activities
 * vector<int> selected = activitySelectionList(start, finish);
 * cout << "Selected activity indices: ";
 * for (int x : selected) cout << x << " ";
 * cout << endl;
 */
