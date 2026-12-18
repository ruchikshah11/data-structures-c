#include <iostream>
#include <vector>
using namespace std;

void dfsUtil(int u, const vector<vector<int> >& adj, vector<bool>& visited) {
    visited[u] = true;
    cout << u << " ";
    for (size_t i = 0; i < adj[u].size(); i++) {
        int v = adj[u][i];
        if (!visited[v]) {
            dfsUtil(v, adj, visited);
        }
    }
}

int main() {
    int V = 5;
    vector<vector<int> > adj(V);
    adj[0].push_back(1); adj[0].push_back(2);
    adj[1].push_back(0); adj[1].push_back(3);
    adj[2].push_back(0); adj[2].push_back(4);
    adj[3].push_back(1);
    adj[4].push_back(2);

    vector<bool> visited(V, false);
    cout << "DFS Traversal starting from 0: ";
    dfsUtil(0, adj, visited);
    cout << "\n";
    return 0;
}
