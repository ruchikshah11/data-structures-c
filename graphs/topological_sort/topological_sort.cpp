#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int V = 6;
    vector<vector<int> > adj(V);
    adj[5].push_back(2);
    adj[5].push_back(0);
    adj[4].push_back(0);
    adj[4].push_back(1);
    adj[2].push_back(3);
    adj[3].push_back(1);

    vector<int> indegree(V, 0);
    for (int u = 0; u < V; u++) {
        for (size_t i = 0; i < adj[u].size(); i++) {
            indegree[adj[u][i]]++;
        }
    }

    queue<int> q;
    for (int i = 0; i < V; i++) {
        if (indegree[i] == 0) q.push(i);
    }

    cout << "Topological Sort (Kahn's Algorithm): ";
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";
        for (size_t i = 0; i < adj[u].size(); i++) {
            int v = adj[u][i];
            indegree[v]--;
            if (indegree[v] == 0) q.push(v);
        }
    }
    cout << "\n";
    return 0;
}
