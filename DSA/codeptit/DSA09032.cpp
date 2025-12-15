#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void dfs(int u, int &res, vector<vector<int>> &adj, vector<bool> &vis)
{

    vis[u] = true;
    res++;
    for (int v : adj[u])
    {
        if (!vis[v])
        {
            dfs(v, res, adj, vis);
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
        int n, m;
        cin >> n >> m;
        vector<vector<int>> adj(n + 1);
        vector<bool> vis(n + 1, false);
        int maxx = 0;

        for (int i = 0; i < m; i++)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
            adj[y].push_back(x);
        }

        for (int i = 1; i <= n; i++)
        {
            if (!vis[i])
            {
                int res = 0;
                dfs(i, res, adj, vis);
                maxx = max(maxx, res);
            }
        }
        cout << maxx << ln;
    }

    return 0;
}
