#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void bfs(int u, vector<vector<int>> &adj, vector<bool> &vis)
{
    vis[u] = true;
    queue<int> q;
    q.push(u);
    cout << u << " ";

    while (!q.empty())
    {
        int top = q.front();
        q.pop();

        for (int v : adj[top])
        {
            if (!vis[v])
            {
                q.push(v);
                vis[v] = true;
                cout << v << " ";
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
        int v, e, u;
        cin >> v >> e >> u;
        vector<vector<int>> adj(v + 1);
        vector<bool> vis(v + 1, false);

        for (int i = 0; i < e; i++)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
        }
        bfs(u, adj, vis);
        cout << ln;
    }

    return 0;
}
