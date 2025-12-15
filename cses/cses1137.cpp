#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int n, q;
ll a[N], in[N], out[N], t[4 * N];
int type, s, x, cnt;
vector<int> g[N];

void build(int v, int l, int r)
{
    if (l == r)
    {
        t[v] = 0;
        return;
    }
    int m = (l + r) / 2;
    build(v * 2, l, m);
    build(v * 2 + 1, m + 1, r);
    t[v] = t[v * 2] + t[v * 2 + 1];
}

void update(int v, int l, int r, int pos, ll val)
{
    if (l == r)
    {
        t[v] = val;
        return;
    }
    int m = (l + r) / 2;
    if (pos <= m)
    {
        update(v * 2, l, m, pos, val);
    }
    else
    {
        update(v * 2 + 1, m + 1, r, pos, val);
    }
    t[v] = t[v * 2] + t[v * 2 + 1];
}

ll get(int v, int l, int r, int x, int y)
{
    if (y < l || r < x)
    {
        return 0;
    }
    else if (l >= x && r <= y)
    {
        return t[v];
    }
    int m = (l + r) / 2;
    return get(v * 2, l, m, x, y) + get(v * 2 + 1, m + 1, r, x, y);
}

void dfs(int u, int p)
{
    in[u] = ++cnt;
    for (int v : g[u])
    {
        if (v != p)
        {
            dfs(v, u);
        }
    }
    out[u] = cnt;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n - 1; i++)
    {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    cnt = 0;
    dfs(1, 0);
    build(1, 1, n);
    for (int i = 1; i <= n; i++)
    {
        update(1, 1, n, in[i], a[i]);
    }

    while (q--)
    {
        cin >> type >> s;
        if (type == 1)
        {
            cin >> x;
            update(1, 1, n, in[s], x);
        }
        else
        {
            cout << get(1, 1, n, in[s], out[s]) << ln;
        }
    }

    return 0;
}
