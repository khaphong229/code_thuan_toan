#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void solve(vector<int> &a, vector<int> &cur, vector<bool> &used, vector<vector<int>> &res)
{
    if (cur.size() == a.size())
    {
        res.push_back(cur);
        return;
    }

    for (int i = 0; i < a.size(); i++)
    {
        if (!used[i])
        {
            cur.push_back(a[i]);
            used[i] = true;
            solve(a, cur, used, res);
            cur.pop_back();
            used[i] = false;
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    vector<vector<int>> res;
    vector<int> cur;
    vector<bool> used(n, false);

    solve(a, cur, used, res);

    for (auto x : res)
    {
        for (int i = 0; i < x.size(); i++)
        {
            cout << x[i] << " ";
        }
        cout << ln;
    }

    return 0;
}
