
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
    int V = 7;

    vector<int> adj[V];

    // Component 1
    adj[0].push_back(1);
    adj[1].push_back(0);
    adj[1].push_back(9);
    adj[2].push_back(1);

    // Component 2
    adj[3].push_back(4);
    adj[4].push_back(3);

    // Component 3
    adj[5].push_back(6);
    adj[6].push_back(2);

    bool visited[7] = {false};
    int count = 0;

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            count++;

            cout << "Component " << count << ": ";
            DFS(i, adj, visited);
            cout << endl;
        }
    }

    cout << "Total Connected Components: " << count;

    return 0;
}
