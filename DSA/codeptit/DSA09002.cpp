#include <bits/stdc++.h>
using namespace std;
#define ln '\n'

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<vector<int>> adj(n + 1);

    cin.ignore();
    for (int i = 1; i <= n; i++)
    {
        string line;
        getline(cin, line);
        stringstream ss(line);
        int neighbor;
        while (ss >> neighbor)
        {
            adj[i].push_back(neighbor);
        }
    }

    vector<pair<int, int>> edges;
    for (int i = 1; i <= n; i++)
    {
        for (int neighbor : adj[i])
        {
            if (i < neighbor)
            {
                edges.push_back({i, neighbor});
            }
        }
    }

    sort(edges.begin(), edges.end());

    for (auto edge : edges)
    {
        cout << edge.first << " " << edge.second << ln;
    }

    return 0;
}
