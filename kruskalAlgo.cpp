#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Structure to represent an edge
struct Edge {
    int u, v, w;
    Edge(int _u, int _v, int _w) {
        u = _u;
        v = _v;
        w = _w;
    }
};

// DSU (Disjoint Set Union) using Union by SIZE
class DSU {
    vector<int> parent, size;

public:
    DSU(int n) {
        parent.resize(n + 1);
        size.resize(n + 1, 1);
        for (int i = 0; i <= n; i++)
            parent[i] = i;
    }

    // Find with path compression
    int find(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }

    // Union by size
    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py)
            return;

        // Attach smaller tree under larger tree
        if (size[px] < size[py])
            swap(px, py);

        parent[py] = px;
        size[px] += size[py];
    }
};

// Kruskal’s Algorithm to find MST
void kruskal(int n, vector<Edge> &edges) {
    // Sort edges by weight
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) {
        return a.w < b.w;
    });

    DSU dsu(n);
    vector<Edge> mst;
    int totalWeight = 0;

    for (auto &edge : edges) {
        int u = edge.u, v = edge.v, w = edge.w;

        if (dsu.find(u) != dsu.find(v)) {
            dsu.unite(u, v);
            mst.push_back(edge);
            totalWeight += w;
        }
    }

    cout << "\nEdges in the Minimum Spanning Tree (MST):\n";
    for (auto &e : mst)
        cout << e.u << " -- " << e.v << " == " << e.w << endl;

    cout << "Total Weight of MST = " << totalWeight << endl;
}

int main() {
    int n, m;
    cout << "Enter number of vertices and edges: ";
    cin >> n >> m;

    vector<Edge> edges;
    cout << "Enter edges (u v weight):\n";
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back(Edge(u, v, w));
    }

    kruskal(n, edges);
    return 0;
}
