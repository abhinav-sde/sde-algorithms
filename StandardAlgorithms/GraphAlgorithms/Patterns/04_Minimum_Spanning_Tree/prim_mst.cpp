/*
 * MINIMUM SPANNING TREE - PRIM'S ALGORITHM
 * 
 * Description:
 * Find a subset of edges that connects all vertices with minimum total weight.
 * Starts from a vertex and grows the MST by adding minimum weight edge.
 * 
 * Greedy Choice:
 * Always add the minimum weight edge that connects a vertex in MST
 * to a vertex outside MST.
 * 
 * Time Complexity: O(E log V) with priority queue
 * Space Complexity: O(V + E)
 * 
 * Difference from Kruskal's:
 * - Prim's: Grows tree from a vertex
 * - Kruskal's: Considers all edges globally
 * 
 * Companies: Google, Amazon, Microsoft
 */

#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

// Edge representation for adjacency list
struct Edge {
    int dest, weight;
};

// For priority queue (min heap)
struct Node {
    int vertex, weight;
    
    bool operator>(const Node& other) const {
        return weight > other.weight;
    }
};

// Prim's Algorithm using Priority Queue
pair<int, vector<pair<int,int>>> primMST(int V, vector<vector<Edge>>& graph) {
    priority_queue<Node, vector<Node>, greater<Node>> pq;
    
    vector<bool> inMST(V, false);
    vector<int> parent(V, -1);
    vector<int> key(V, INT_MAX);
    
    // Start from vertex 0
    pq.push({0, 0});
    key[0] = 0;
    
    int totalWeight = 0;
    vector<pair<int,int>> mstEdges;
    
    while (!pq.empty()) {
        int u = pq.top().vertex;
        pq.pop();
        
        if (inMST[u]) continue;
        
        inMST[u] = true;
        totalWeight += key[u];
        
        if (parent[u] != -1) {
            mstEdges.push_back({parent[u], u});
        }
        
        // Update keys of adjacent vertices
        for (Edge& edge : graph[u]) {
            int v = edge.dest;
            int weight = edge.weight;
            
            if (!inMST[v] && weight < key[v]) {
                key[v] = weight;
                parent[v] = u;
                pq.push({v, weight});
            }
        }
    }
    
    return {totalWeight, mstEdges};
}

// Prim's Algorithm - Simple version (without priority queue)
pair<int, vector<pair<int,int>>> primMSTSimple(int V, vector<vector<int>>& adjMatrix) {
    vector<bool> inMST(V, false);
    vector<int> key(V, INT_MAX);
    vector<int> parent(V, -1);
    
    key[0] = 0;
    int totalWeight = 0;
    vector<pair<int,int>> mstEdges;
    
    for (int count = 0; count < V; count++) {
        // Find minimum key vertex not in MST
        int minKey = INT_MAX, u = -1;
        for (int v = 0; v < V; v++) {
            if (!inMST[v] && key[v] < minKey) {
                minKey = key[v];
                u = v;
            }
        }
        
        inMST[u] = true;
        totalWeight += key[u];
        
        if (parent[u] != -1) {
            mstEdges.push_back({parent[u], u});
        }
        
        // Update keys of adjacent vertices
        for (int v = 0; v < V; v++) {
            if (adjMatrix[u][v] && !inMST[v] && adjMatrix[u][v] < key[v]) {
                key[v] = adjMatrix[u][v];
                parent[v] = u;
            }
        }
    }
    
    return {totalWeight, mstEdges};
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * // Using adjacency list
 * int V = 5;
 * vector<vector<Edge>> graph(V);
 * 
 * // Add edges (undirected graph)
 * graph[0].push_back({1, 2});
 * graph[1].push_back({0, 2});
 * 
 * graph[0].push_back({3, 6});
 * graph[3].push_back({0, 6});
 * 
 * graph[1].push_back({2, 3});
 * graph[2].push_back({1, 3});
 * 
 * graph[1].push_back({3, 8});
 * graph[3].push_back({1, 8});
 * 
 * graph[1].push_back({4, 5});
 * graph[4].push_back({1, 5});
 * 
 * graph[2].push_back({4, 7});
 * graph[4].push_back({2, 7});
 * 
 * graph[3].push_back({4, 9});
 * graph[4].push_back({3, 9});
 * 
 * auto result = primMST(V, graph);
 * cout << "Total weight: " << result.first << endl;
 * cout << "MST edges:" << endl;
 * for (auto& edge : result.second) {
 *     cout << edge.first << " - " << edge.second << endl;
 * }
 * 
 * // OR using adjacency matrix
 * vector<vector<int>> adjMatrix = {
 *     {0, 2, 0, 6, 0},
 *     {2, 0, 3, 8, 5},
 *     {0, 3, 0, 0, 7},
 *     {6, 8, 0, 0, 9},
 *     {0, 5, 7, 9, 0}
 * };
 * auto result2 = primMSTSimple(V, adjMatrix);
 */
