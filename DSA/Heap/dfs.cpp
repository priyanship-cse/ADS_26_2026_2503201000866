
#include <iostream>
#include <vector>
using namespace std;

void DFS(int node, vector<int> adj[], bool visited[]) {
    visited[node] = true;

    cout << node << " ";

    for (int i = 0; i < adj[node].size(); i++) {
        int next = adj[node][i];

        if (!visited[next]) {
            DFS(next, adj, visited);
        }
    }
}

int main() {
    int V = 5;

    vector<int> adj[V];

    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(3);
    adj[1].push_back(4);

    bool visited[5] = {false};

    cout << "DFS Traversal: ";
    DFS(0, adj, visited);

    return 0;
}
