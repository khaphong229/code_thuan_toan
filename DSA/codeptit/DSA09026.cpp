#include <bits/stdc++.h>
using namespace std;
#define ln '\n'

vector<vector<int>> adj;
vector<bool> vis;
vector<int> parent;

void bfs(int s, int t)
{
    queue<int> q;
    q.push(s);
    vis[s] = true;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        if (u == t)
            return;

        for (int v : adj[u])
        {
            if (!vis[v])
            {
                vis[v] = true;
                parent[v] = u;
                q.push(v);
            }
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int v, e, s, target;
        cin >> v >> e >> s >> target;

        adj.assign(v + 1, vector<int>());
        vis.assign(v + 1, false);
        parent.assign(v + 1, 0);

        for (int i = 0; i < e; i++)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
        }

        bfs(s, target);

        if (!vis[target])
        {
            cout << -1 << ln;
        }
        else
        {
            vector<int> path;
            int curr = target;
            while (curr != s)
            {
                path.push_back(curr);
                curr = parent[curr];
            }
            path.push_back(s);

            reverse(path.begin(), path.end());

            for (int x : path)
            {
                cout << x << " ";
            }
            cout << ln;
        }
    }

    return 0;
}
