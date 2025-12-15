#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;

ll solve(vector<int> &a, int start, int end)
{
    ll maxx = 0, cur = 0;
    for (int i = start; i <= end; i++)
    {
        cur += a[i];
        maxx = max(maxx, cur);
        if (cur < 0)
            cur = 0;
    }
    return maxx;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    while (q--)
    {
        int l, r;
        cin >> l >> r;

        ll sum = 0;

        for (int mid = l; mid < r; mid++)
        {
            ll left = solve(a, l, mid);
            ll right = solve(a, mid + 1, r);
            sum = max(sum, left + right);
        }

        sum = max(sum, solve(a, l, r));

        cout << sum << ln;
    }

    return 0;
}
