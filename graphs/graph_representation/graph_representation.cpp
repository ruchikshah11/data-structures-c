#include <iostream>
#include <vector>
using namespace std;

int main() {
    int V = 4;
    vector<vector<int> > adjMatrix(V, vector<int>(V, 0));
    vector<vector<int> > adjList(V);

    int edges[][2] = {{0, 1}, {0, 2}, {1, 2}, {2, 3}};
    for (int i = 0; i < 4; i++) {
        int u = edges[i][0], v = edges[i][1];
        adjMatrix[u][v] = adjMatrix[v][u] = 1;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    cout << "Adjacency Matrix:\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) cout << adjMatrix[i][j] << " ";
        cout << "\n";
    }

    cout << "\nAdjacency List:\n";
    for (int i = 0; i < V; i++) {
        cout << i << ": ";
        for (size_t j = 0; j < adjList[i].size(); j++) cout << adjList[i][j] << " ";
        cout << "\n";
    }
    return 0;
}
