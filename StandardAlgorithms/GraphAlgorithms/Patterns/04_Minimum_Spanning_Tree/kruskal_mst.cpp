/*
 * MINIMUM SPANNING TREE - KRUSKAL'S ALGORITHM
 * 
 * Description:
 * Find a subset of edges that connects all vertices with minimum total weight.
 * Uses Union-Find (Disjoint Set Union) to detect cycles.
 * 
 * Greedy Choice:
 * Always pick the edge with minimum weight that doesn't form a cycle.
 * 
 * Time Complexity: O(E log E) or O(E log V)
 * Space Complexity: O(V)
 * 
 * Applications:
 * - Network design
 * - Clustering
 * - Approximation algorithms
 * 
 * Companies: Google, Amazon, Microsoft, Facebook
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int src, dest, weight;
};

// Comparator to sort edges by weight
bool compareEdges(Edge a, Edge b) {
    return a.weight < b.weight;
}

// Disjoint Set Union (Union-Find) for cycle detection
class DSU {
private:
    vector<int> parent, rank;
    
public:
    DSU(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }
    
    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);  // Path compression
        }
        return parent[x];
    }
    
    bool unite(int x, int y) {
        int xRoot = find(x);
        int yRoot = find(y);
        
        if (xRoot == yRoot) {
            return false;  // Already in same set (cycle)
        }
        
        // Union by rank
        if (rank[xRoot] < rank[yRoot]) {
            parent[xRoot] = yRoot;
        } else if (rank[xRoot] > rank[yRoot]) {
            parent[yRoot] = xRoot;
        } else {
            parent[yRoot] = xRoot;
            rank[xRoot]++;
        }
        
        return true;
    }
};

// Kruskal's Algorithm
pair<int, vector<Edge>> kruskalMST(int V, vector<Edge>& edges) {
    // Sort edges by weight
    sort(edges.begin(), edges.end(), compareEdges);
    
    DSU dsu(V);
    vector<Edge> mst;
    int totalWeight = 0;
    
    for (Edge& edge : edges) {
        // If including this edge doesn't form a cycle
        if (dsu.unite(edge.src, edge.dest)) {
            mst.push_back(edge);
            totalWeight += edge.weight;
            
            // MST has V-1 edges
            if (mst.size() == V - 1) {
                break;
            }
        }
    }
    
    return {totalWeight, mst};
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * int V = 4;  // Number of vertices
 * vector<Edge> edges = {
 *     {0, 1, 10},
 *     {0, 2, 6},
 *     {0, 3, 5},
 *     {1, 3, 15},
 *     {2, 3, 4}
 * };
 * 
 * cout << "Graph edges (src, dest, weight):" << endl;
 * for (auto& e : edges) {
 *     cout << e.src << " - " << e.dest << " : " << e.weight << endl;
 * }
 * 
 * auto result = kruskalMST(V, edges);
 * int totalWeight = result.first;
 * vector<Edge> mst = result.second;
 * 
 * cout << "\nMinimum Spanning Tree:" << endl;
 * for (auto& e : mst) {
 *     cout << e.src << " - " << e.dest << " : " << e.weight << endl;
 * }
 * cout << "Total weight: " << totalWeight << endl;
 */
