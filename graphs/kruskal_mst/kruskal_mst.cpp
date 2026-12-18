#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, weight;
};

bool compareEdges(const Edge& a, const Edge& b) {
    return a.weight < b.weight;
}

int findParent(int x, vector<int>& parent) {
    if (parent[x] != x) parent[x] = findParent(parent[x], parent);
    return parent[x];
}

void uniteSets(int a, int b, vector<int>& parent, vector<int>& rankVec) {
    a = findParent(a, parent);
    b = findParent(b, parent);
    if (a == b) return;
    if (rankVec[a] < rankVec[b]) parent[a] = b;
    else if (rankVec[a] > rankVec[b]) parent[b] = a;
    else {
        parent[b] = a;
        rankVec[a]++;
    }
}

int main() {
    int V = 4;
    vector<Edge> edges = {
        {0, 1, 10}, {0, 2, 6}, {0, 3, 5}, {1, 3, 15}, {2, 3, 4}
    };

    sort(edges.begin(), edges.end(), compareEdges);
    vector<int> parent(V), rankVec(V, 0);
    for (int i = 0; i < V; i++) parent[i] = i;

    int totalWeight = 0;
    cout << "Edges in Kruskal's MST:\n";
    for (size_t i = 0; i < edges.size(); i++) {
        int u = edges[i].u, v = edges[i].v, w = edges[i].weight;
        if (findParent(u, parent) != findParent(v, parent)) {
            uniteSets(u, v, parent, rankVec);
            cout << "  " << u << " - " << v << " (weight " << w << ")\n";
            totalWeight += w;
        }
    }
    cout << "Total MST Weight: " << totalWeight << "\n";
    return 0;
}
