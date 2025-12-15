#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--)
    {
        int v, e;
        cin >> v >> e;
        vector<vector<int>> adj(v + 1);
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

        for (int i = 1; i <= v; i++)
        {
            cout << i << ": ";
            for (int x : adj[i])
            {
                cout << x << " ";
            }
            cout << ln;
        }
    }

    return 0;
}
