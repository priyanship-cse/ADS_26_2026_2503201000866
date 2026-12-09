
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int V, E;

    cout << "Enter vertices and edges: ";
    cin >> V >> E;

    vector<int> adj[100];
    int indegree[100] = {0};

    cout << "Enter directed edges:\n";

    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        indegree[v]++;
    }

    queue<int> q;

    for (int i = 0; i < V; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    vector<int> topo;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        topo.push_back(u);

        for (int v : adj[u]) {
            indegree[v]--;

            if (indegree[v] == 0)
                q.push(v);
        }
    }

    if (topo.size() == V) {
        cout << "Graph is DAG\n";
        cout << "Topological Order: ";

        for (int x : topo)
            cout << x << " ";
    }
    else {
        cout << "Graph contains a cycle.\n";
        cout << "Topological Sorting is not possible.";
    }

    return 0;
}
