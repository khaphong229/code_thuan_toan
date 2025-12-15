#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<int>> a; // ma trận kề
vector<bool> visited;

// DFS dùng đệ quy
void dfs(int u)
{
    visited[u] = true;
    cout << u << " ";

    for (int v = 1; v <= n; v++)
    {
        if (a[u][v] == 1 && !visited[v])
        {
            dfs(v);
        }
    }
}

// BFS dùng queue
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

        for (int v = 1; v <= n; v++)
        {
            if (a[u][v] == 1 && !visited[v])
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
    a.assign(n + 1, vector<int>(n + 1, 0));
    visited.assign(n + 1, false);

    // Nhập cạnh
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        a[u][v] = 1;
        a[v][u] = 1; // nếu đồ thị vô hướng
    }

    cout << "DFS: ";
    dfs(1);

    visited.assign(n + 1, false);
    cout << "\nBFS: ";
    bfs(1);
}
