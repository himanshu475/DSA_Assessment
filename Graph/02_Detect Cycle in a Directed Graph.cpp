#include <iostream>
#include <vector>
using namespace std;

// Helper function to perform DFS and detect cycle
bool dfsCycle(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int>& pathVis) {
    vis[node] = 1;        // Mark node as visited
    pathVis[node] = 1;    // Mark node in the current recursion path

    // Visit all neighbors
    for (int neighbor : adj[node]) {
        // If neighbor not visited, do DFS
        if (!vis[neighbor]) {
            if (dfsCycle(neighbor, adj, vis, pathVis)) 
                return true;
        }
        // If neighbor is already in the current path → cycle detected
        else if (pathVis[neighbor]) {
            return true;
        }
    }

    // Remove node from current path before returning
    pathVis[node] = 0;
    return false;
}

// Function to check if a cycle exists in a directed graph
bool isCyclic(int n, vector<vector<int>>& adj) {
    vector<int> vis(n, 0), pathVis(n, 0); // Track visited and recursion stack

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            if (dfsCycle(i, adj, vis, pathVis)) 
                return true;
        }
    }
    return false;
}

int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;

    vector<vector<int>> adj(n);
    cout << "Enter " << m << " directed edges (u v):\n";
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    if (isCyclic(n, adj))
        cout << "Cycle detected in the graph.\n";
    else
        cout << "No cycle found in the graph.\n";

    return 0;
}
