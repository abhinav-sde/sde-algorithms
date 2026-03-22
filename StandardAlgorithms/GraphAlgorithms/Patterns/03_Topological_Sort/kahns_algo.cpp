#include <iostream>
#include <vector>
#include <queue>
using namespace std;

/*
 * KAHN'S ALGORITHM (Topological Sort)
 * ----------------------------------
 * 1. Compute In-Degrees
 * 2. Queue for 0 in-degree nodes
 * 3. Process queue
 * Time: O(V + E)
 */

void topologicalSort(int V, vector<vector<int>>& adj) {
    vector<int> inDegree(V, 0);
    for (int u = 0; u < V; u++) {
        for (int v : adj[u]) {
            inDegree[v]++;
        }
    }

    queue<int> q;
    for (int i = 0; i < V; i++) {
        if (inDegree[i] == 0) {
            q.push(i);
        }
    }

    vector<int> result;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        result.push_back(u);

        for (int v : adj[u]) {
            inDegree[v]--;
            if (inDegree[v] == 0) {
                q.push(v);
            }
        }
    }

    if (result.size() != V) {
        cout << "Cycle detected! No Topological Sort exists." << endl;
    } else {
        cout << "Topological Sort: ";
        for (int x : result) cout << x << " ";
        cout << endl;
    }
}

int main() {
    int V = 6;
    vector<vector<int>> adj(V);
    
    // 5 -> 0, 5 -> 2
    // 4 -> 0, 4 -> 1
    // 2 -> 3, 3 -> 1
    adj[5].push_back(0);
    adj[5].push_back(2);
    adj[4].push_back(0);
    adj[4].push_back(1);
    adj[2].push_back(3);
    adj[3].push_back(1);

    topologicalSort(V, adj); // Example: 4 5 2 0 3 1

    return 0;
}
