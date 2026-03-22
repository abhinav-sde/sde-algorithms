/*
 * DIJKSTRA'S SHORTEST PATH ALGORITHM
 * 
 * Description:
 * Find shortest paths from a source vertex to all other vertices
 * in a weighted graph with non-negative edge weights.
 * 
 * Greedy Choice:
 * Always select the vertex with minimum distance from source
 * that hasn't been processed yet.
 * 
 * Time Complexity: O((V + E) log V) with priority queue
 * Space Complexity: O(V)
 * 
 * Note: Doesn't work with negative edge weights (use Bellman-Ford instead)
 * 
 * Applications:
 * - GPS navigation
 * - Network routing
 * - Social networks
 * 
 * Companies: Google, Amazon, Microsoft, Facebook
 */

#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

struct Edge {
    int dest, weight;
};

struct Node {
    int vertex, dist;
    
    bool operator>(const Node& other) const {
        return dist > other.dist;
    }
};

// Dijkstra's Algorithm using Priority Queue
vector<int> dijkstra(int V, vector<vector<Edge>>& graph, int src) {
    priority_queue<Node, vector<Node>, greater<Node>> pq;
    vector<int> dist(V, INT_MAX);
    vector<bool> visited(V, false);
    
    dist[src] = 0;
    pq.push({src, 0});
    
    while (!pq.empty()) {
        int u = pq.top().vertex;
        pq.pop();
        
        if (visited[u]) continue;
        visited[u] = true;
        
        // Update distances of adjacent vertices
        for (Edge& edge : graph[u]) {
            int v = edge.dest;
            int weight = edge.weight;
            
            if (!visited[v] && dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({v, dist[v]});
            }
        }
    }
    
    return dist;
}

// Dijkstra with path reconstruction
pair<vector<int>, vector<int>> dijkstraWithPath(int V, vector<vector<Edge>>& graph, int src) {
    priority_queue<Node, vector<Node>, greater<Node>> pq;
    vector<int> dist(V, INT_MAX);
    vector<int> parent(V, -1);
    vector<bool> visited(V, false);
    
    dist[src] = 0;
    pq.push({src, 0});
    
    while (!pq.empty()) {
        int u = pq.top().vertex;
        pq.pop();
        
        if (visited[u]) continue;
        visited[u] = true;
        
        for (Edge& edge : graph[u]) {
            int v = edge.dest;
            int weight = edge.weight;
            
            if (!visited[v] && dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                parent[v] = u;
                pq.push({v, dist[v]});
            }
        }
    }
    
    return {dist, parent};
}

// Get path from source to destination
vector<int> getPath(vector<int>& parent, int dest) {
    vector<int> path;
    for (int v = dest; v != -1; v = parent[v]) {
        path.push_back(v);
    }
    reverse(path.begin(), path.end());
    return path;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * int V = 5;  // Number of vertices
 * vector<vector<Edge>> graph(V);
 * 
 * // Add edges (directed graph)
 * graph[0].push_back({1, 9});
 * graph[0].push_back({2, 6});
 * graph[0].push_back({3, 5});
 * graph[0].push_back({4, 3});
 * 
 * graph[2].push_back({1, 2});
 * graph[2].push_back({3, 4});
 * 
 * int src = 0;
 * vector<int> distances = dijkstra(V, graph, src);
 * 
 * cout << "Shortest distances from vertex " << src << ":" << endl;
 * for (int i = 0; i < V; i++) {
 *     if (distances[i] == INT_MAX) {
 *         cout << "Vertex " << i << ": INF" << endl;
 *     } else {
 *         cout << "Vertex " << i << ": " << distances[i] << endl;
 *     }
 * }
 * 
 * // With path reconstruction
 * auto result = dijkstraWithPath(V, graph, src);
 * vector<int> dist = result.first;
 * vector<int> parent = result.second;
 * 
 * int dest = 1;
 * vector<int> path = getPath(parent, dest);
 * cout << "\nPath from " << src << " to " << dest << ": ";
 * for (int v : path) cout << v << " ";
 * cout << endl;
 */
