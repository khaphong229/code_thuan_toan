#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<pair<int, int>> edges;
vector<vector<int>> adj;
vector<bool> visited;

void dfs(int u)
{
    visited[u] = true;
    cout << u << " ";

    for (int v : adj[u])
    {
        if (!visited[v])
            dfs(v);
    }
}

void bfs(int start)
{
    queue<int> q;
    q.push(start);
    visited[start] = true;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        cout << u << " ";

        for (int v : adj[u])
        {
            if (!visited[v])
            {
                visited[v] = true;
                q.push(v);
            }
        }
    }
}

int main()
{
    cin >> n >> m;

    edges.clear();
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        edges.push_back({u, v});
    }

    // Chuyển edge list → adjacency list
    adj.assign(n + 1, vector<int>());
    for (auto &e : edges)
    {
        adj[e.first].push_back(e.second);
        adj[e.second].push_back(e.first); // vô hướng
    }

    visited.assign(n + 1, false);
    cout << "DFS: ";
    dfs(1);

    visited.assign(n + 1, false);
    cout << "\nBFS: ";
    bfs(1);
}
