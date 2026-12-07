#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> topoSort(int n, vector<vector<int>>& adj) {
    vector<int> indegree(n, 0);
    for (int u = 0; u < n; u++) {
        for (int v : adj[u]) {
            indegree[v]++;
        }
    }

    queue<int> q;
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    vector<int> order;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);

        for (int v : adj[u]) {
            indegree[v]--;
            if (indegree[v] == 0) {
                q.push(v);
            }
        }
    }

    return order;
}

int main() {
    int n = 6;
    vector<vector<int>> adj(n);
    adj[5].push_back(2);
    adj[5].push_back(0);
    adj[4].push_back(0);
    adj[4].push_back(1);
    adj[2].push_back(3);
    adj[3].push_back(1);

    vector<int> res = topoSort(n, adj);
    if ((int)res.size() != n) {
        cout << "Cycle detected, topological sort not possible" << endl;
    } else {
        cout << "Topological Order: ";
        for (int x : res) cout << x << " ";
        cout << endl;
    }

    return 0;
}
