#include <iostream>
#include <vector>
#include <queue>
#include <utility> // for pair
#include <climits>
using namespace std;

// Prim's Algorithm to find Minimum Spanning Tree (MST)
void primsAlgorithm(int n, vector<vector<pair<int, int>>> &adj) {
    vector<int> key(n + 1, INT_MAX);     // Minimum weight edge for each vertex
    vector<int> parent(n + 1, -1);       // Store MST structure
    vector<bool> inMST(n + 1, false);    // Track visited nodes

    // Min-heap priority queue: (weight, vertex)
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    // Start from vertex 1 (you can change it)
    key[1] = 0;
    pq.push({0, 1});

    while (!pq.empty()) {
        int u = pq.top().second;
        pq.pop();

        if (inMST[u])
            continue;

        inMST[u] = true;

        // Visit all adjacent vertices
        for (auto &edge : adj[u]) {
            int v = edge.first;
            int weight = edge.second;

            if (!inMST[v] && weight < key[v]) {
                parent[v] = u;
                key[v] = weight;
                pq.push({key[v], v});
            }
        }
    }

    // Print the MST edges and total weight
    int totalWeight = 0;
    cout << "\nEdges in the Minimum Spanning Tree:\n";
    for (int i = 2; i <= n; i++) {
        cout << parent[i] << " -- " << i << " == " << key[i] << endl;
        totalWeight += key[i];
    }

    cout << "Total Weight of MST = " << totalWeight << endl;
}

int main() {
    int n, m;
    cout << "Enter number of vertices and edges: ";
    cin >> n >> m;

    vector<vector<pair<int, int>>> adj(n + 1); // adjacency list

    cout << "Enter edges (u v weight):\n";
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); // undirected graph
    }

    primsAlgorithm(n, adj);
    return 0;
}
