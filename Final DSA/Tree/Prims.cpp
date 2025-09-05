#include <bits/stdc++.h>
using namespace std;

int primMST(int V, vector<vector<int>> &edges) {
    vector<vector<pair<int, int>>> adj(V);
    for (auto &edge : edges) {
        int u = edge[0];
        int v = edge[1];
        int wt = edge[2];
        adj[u].push_back({v, wt});
        adj[v].push_back({u, wt});
    }

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<bool> visited(V, false);
    int mstWeight = 0;
    pq.push({0, 0});

    while (!pq.empty()) {
        pair<int, int> p = pq.top();
        pq.pop();
        int wt = p.first;
        int u = p.second;

        if (visited[u]) continue;
        visited[u] = true;
        mstWeight += wt;

        for (auto p2 : adj[u]) {
            int v = p2.first;
            int edgeWeight = p2.second;
            if (!visited[v]) {
                pq.push({edgeWeight, v});
            }
        }
    }

    return mstWeight;
}

int main() {
    int V = 3;
    vector<vector<int>> edges = {
        {0, 1, 5},
        {1, 2, 3},
        {0, 2, 1}
    };

    int result = primMST(V, edges);
    cout << "Total weight of MST: " << result << endl;

    return 0;
}
