#include <iostream>
#include <vector>
using namespace std;

void dfs(int node, vector<vector<int>>& adj, vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int neighbor : adj[node]) {
        if (!visited[neighbor]) {
            dfs(neighbor, adj, visited);
        }
    }
}

void ITdfs(int start, vector<vector<int>>& adj, int n) {
    vector<bool> visited(n, false);
    stack<int> s;

    s.push(start);

    while (!s.empty()) {
        int node = s.top();
        s.pop();

        if (!visited[node]) {
            cout << node << " ";
            visited[node] = true;
        }

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                s.push(neighbor);
            }
        }
    }
}


int main() {
    int n = 5; // Number of nodes (0 to 4)
    vector<vector<int>> adj = {
        {1, 2}, // Node 0 connected to 1, 2
        {0, 3, 4}, // Node 1 connected to 0, 3, 4
        {0}, // Node 2 connected to 0
        {1}, // Node 3 connected to 1
        {1}  // Node 4 connected to 1
    };

    vector<bool> visited(n, false);

    cout << "DFS Traversal: ";
    dfs(0, adj, visited);
    ITdfs(0, adj,5);

    return 0;
}
