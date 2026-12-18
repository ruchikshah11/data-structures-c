#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

typedef pair<int, int> PII;

void dijkstra(int src, int V, const vector<vector<PII> >& adj) {
    vector<int> dist(V, INT_MAX);
    priority_queue<PII, vector<PII>, greater<PII> > pq;

    dist[src] = 0;
    pq.push(make_pair(0, src));

    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d > dist[u]) continue;

        for (size_t i = 0; i < adj[u].size(); i++) {
            int v = adj[u][i].first;
            int w = adj[u][i].second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push(make_pair(dist[v], v));
            }
        }
    }

    cout << "Shortest distances from vertex " << src << ":\n";
    for (int i = 0; i < V; i++) {
        cout << "  Vertex " << i << " -> " << dist[i] << "\n";
    }
}

int main() {
    int V = 4;
    vector<vector<PII> > adj(V);
    adj[0].push_back(make_pair(1, 4));
    adj[0].push_back(make_pair(2, 1));
    adj[2].push_back(make_pair(1, 2));
    adj[1].push_back(make_pair(3, 1));
    adj[2].push_back(make_pair(3, 5));

    dijkstra(0, V, adj);
    return 0;
}
