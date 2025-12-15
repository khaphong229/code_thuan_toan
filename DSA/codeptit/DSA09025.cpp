#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;

void dfs(int u, int t, vector<vector<int>> &adj, vector<bool> &vis, vector<int> &path, vector<int> &result)
{
    vis[u] = true;
    path.push_back(u);

    if (u == t)
    {
        result = path;
        return;
    }

    for (int v : adj[u])
    {
        if (!vis[v])
        {
            dfs(v, t, adj, vis, path, result);
            if (!result.empty())
                return;
        }
    }

    path.pop_back();
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--)
    {
        int v, e, s, t;
        cin >> v >> e >> s >> t;

        vector<vector<int>> adj(v + 1);
        vector<bool> vis(v + 1, false);
        vector<int> path, result;

        for (int i = 0; i < e; i++)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
        }

        for (int i = 1; i <= v; i++)
        {
            sort(adj[i].begin(), adj[i].end());
        }

        dfs(s, t, adj, vis, path, result);

        if (result.empty())
        {
            cout << -1 << ln;
        }
        else
        {
            for (int x : result)
            {
                cout << x << " ";
            }
            cout << ln;
        }
    }

    return 0;
}
