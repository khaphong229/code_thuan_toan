#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

vector<int> a;

void ktao(int n, vector<vector<int>> &res)
{
    a.resize(n + 1);
    for (int i = 1; i <= n; i++)
    {
        a[i] = i;
    }
    res.push_back(vector<int>(a.begin() + 1, a.end()));
}

void sinh(int n, vector<vector<int>> &res)
{
    int i = n - 1;
    while (i >= 1 && a[i] > a[i + 1])
    {
        --i;
    }
    if (i >= 1)
    {
        int j = n;
        while (a[i] > a[j])
            --j;
        swap(a[i], a[j]);
        reverse(a.begin() + i + 1, a.end());
        res.push_back(vector<int>(a.begin() + 1, a.end()));
        sinh(n, res);
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<vector<int>> res;
        ktao(n, res);
        sinh(n, res);
        reverse(res.begin(), res.end());
        for (auto x : res)
        {
            for (int y : x)
            {
                cout << y;
            }
            cout << " ";
        }
        cout << ln;
    }

    return 0;
}
