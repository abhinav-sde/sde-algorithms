/*
 * FRACTIONAL KNAPSACK PROBLEM
 * 
 * Description:
 * Given weights and values of n items, put these items in a knapsack of
 * capacity W to get the maximum total value. You can break items (fractional).
 * 
 * Greedy Choice:
 * Pick items with highest value-to-weight ratio first.
 * 
 * Time Complexity: O(n log n) - due to sorting
 * Space Complexity: O(n)
 * 
 * Difference from 0/1 Knapsack:
 * - Fractional: Can take fractions of items (Greedy works)
 * - 0/1: Must take whole item or nothing (DP required)
 * 
 * Applications:
 * - Resource allocation
 * - Investment problems
 * - Load balancing
 * 
 * Companies: Amazon, Google, Microsoft
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    int value;
    int weight;
    int index;
};

// Comparator to sort by value/weight ratio
bool compareByRatio(Item a, Item b) {
    double r1 = (double)a.value / a.weight;
    double r2 = (double)b.value / b.weight;
    return r1 > r2;
}

// Fractional Knapsack - Returns maximum value
double fractionalKnapsack(int W, vector<int>& values, vector<int>& weights) {
    int n = values.size();
    
    // Create items array
    vector<Item> items(n);
    for (int i = 0; i < n; i++) {
        items[i] = {values[i], weights[i], i};
    }
    
    // Sort by value/weight ratio in descending order
    sort(items.begin(), items.end(), compareByRatio);
    
    double totalValue = 0.0;
    int currentWeight = 0;
    
    for (int i = 0; i < n; i++) {
        // If adding whole item doesn't exceed capacity
        if (currentWeight + items[i].weight <= W) {
            currentWeight += items[i].weight;
            totalValue += items[i].value;
            
            cout << "Item " << items[i].index << ": Take full (weight=" 
                 << items[i].weight << ", value=" << items[i].value << ")" << endl;
        }
        else {
            // Take fraction of item
            int remainingWeight = W - currentWeight;
            double fraction = (double)remainingWeight / items[i].weight;
            totalValue += items[i].value * fraction;
            
            cout << "Item " << items[i].index << ": Take " << fraction * 100 
                 << "% (weight=" << remainingWeight << ", value=" 
                 << items[i].value * fraction << ")" << endl;
            
            break;  // Knapsack is full
        }
    }
    
    return totalValue;
}

// Fractional Knapsack - Returns items taken with fractions
struct Solution {
    int itemIndex;
    double fraction;
    double value;
};

vector<Solution> fractionalKnapsackDetailed(int W, vector<int>& values, vector<int>& weights) {
    int n = values.size();
    vector<Item> items(n);
    
    for (int i = 0; i < n; i++) {
        items[i] = {values[i], weights[i], i};
    }
    
    sort(items.begin(), items.end(), compareByRatio);
    
    vector<Solution> solution;
    int currentWeight = 0;
    
    for (int i = 0; i < n; i++) {
        if (currentWeight + items[i].weight <= W) {
            currentWeight += items[i].weight;
            solution.push_back({items[i].index, 1.0, (double)items[i].value});
        }
        else {
            int remainingWeight = W - currentWeight;
            double fraction = (double)remainingWeight / items[i].weight;
            solution.push_back({items[i].index, fraction, items[i].value * fraction});
            break;
        }
    }
    
    return solution;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * int W = 50;  // Knapsack capacity
 * vector<int> values = {60, 100, 120};
 * vector<int> weights = {10, 20, 30};
 * 
 * cout << "Knapsack capacity: " << W << endl;
 * cout << "Items (value, weight):" << endl;
 * for (int i = 0; i < values.size(); i++) {
 *     cout << "Item " << i << ": (" << values[i] << ", " << weights[i] << ")" << endl;
 * }
 * 
 * double maxValue = fractionalKnapsack(W, values, weights);
 * cout << "\nMaximum value: " << maxValue << endl;
 * 
 * // OR for detailed solution
 * vector<Solution> sol = fractionalKnapsackDetailed(W, values, weights);
 * for (auto& s : sol) {
 *     cout << "Item " << s.itemIndex << ": " << s.fraction * 100 
 *          << "% (value=" << s.value << ")" << endl;
 * }
 */
