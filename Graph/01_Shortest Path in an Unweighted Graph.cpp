#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Function to find shortest distance from source to all nodes
void shortestPathBFS(int n, vector<vector<int>>& adj, int src) {
    // Distance array initialized to -1 (unvisited)
    vector<int> dist(n, -1);

    queue<int> q;
    dist[src] = 0; // Distance to source is 0
    q.push(src);

    // Standard BFS
    while (!q.empty()) {
        int node = q.front();
        q.pop();

        for (int neighbor : adj[node]) {
            // Visit unvisited neighbors
            if (dist[neighbor] == -1) {
                dist[neighbor] = dist[node] + 1;
                q.push(neighbor);
            }
        }
    }

    // Print shortest distances
    cout << "\nShortest distance from node " << src << ":\n";
    for (int i = 0; i < n; i++) {
        cout << "Node " << i << " -> Distance: " << dist[i] << endl;
    }
}

int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;

    // Build adjacency list
    vector<vector<int>> adj(n);
    cout << "Enter " << m << " edges (u v):\n";
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // Undirected graph
    }

    int src;
    cout << "Enter source node: ";
    cin >> src;

    // Call BFS shortest path function
    shortestPathBFS(n, adj, src);

    return 0;
}
