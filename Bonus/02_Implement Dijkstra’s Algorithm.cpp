#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

// Function to implement Dijkstra's algorithm
void dijkstra(int n, vector<vector<pair<int, int>>>& adj, int src) {
    // Distance array: holds shortest distance from source to each node
    vector<int> dist(n, INT_MAX);
    dist[src] = 0;

    // Min-heap (priority queue) -> stores {distance, node}
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, src});

    while (!pq.empty()) {
        int currDist = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        // If current distance is already larger than known shortest, skip
        if (currDist > dist[node]) continue;

        // Explore all neighbors
        for (auto& neighbor : adj[node]) {
            int nextNode = neighbor.first;
            int weight = neighbor.second;

            // If a shorter path is found, update and push to heap
            if (dist[node] + weight < dist[nextNode]) {
                dist[nextNode] = dist[node] + weight;
                pq.push({dist[nextNode], nextNode});
            }
        }
    }

    // Print shortest distances from source
    cout << "\nShortest distances from node " << src << ":\n";
    for (int i = 0; i < n; i++) {
        if (dist[i] == INT_MAX)
            cout << "Node " << i << " -> INF\n";
        else
            cout << "Node " << i << " -> " << dist[i] << endl;
    }
}

int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;

    vector<vector<pair<int, int>>> adj(n); // adjacency list (node -> {neighbor, weight})

    cout << "Enter " << m << " edges (u v w):\n";
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); // For undirected graph; remove if directed
    }

    int src;
    cout << "Enter source node: ";
    cin >> src;

    dijkstra(n, adj, src);

    return 0;
}
