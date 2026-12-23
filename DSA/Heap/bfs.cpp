
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void BFS(int start, vector<int> adj[], bool visited[]) {
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int i = 0; i < adj[node].size(); i++) {
            int next = adj[node][i];

            if (!visited[next]) {
                visited[next] = true;
                q.push(next);
            }
        }
    }
}

int main() {
    int V = 6;

    vector<int> adj[V];

    adj[0].push_back(2);
    adj[0].push_back(3);
    adj[1].push_back(6);
    adj[1].push_back(8);
    adj[1].push_back(9);

    bool visited[5] = {false};

    cout << "BFS Traversal: ";
    BFS(0, adj, visited);

    return 0;
}
