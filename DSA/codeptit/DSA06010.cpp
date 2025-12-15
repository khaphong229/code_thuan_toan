#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;

int t, n;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        set<int> res;
        for (int i = 0; i < n; i++)
        {
            ll num = a[i];
            if (num == 0)
                res.insert(0);
            while (num > 0)
            {
                res.insert(num % 10);
                num /= 10;
            }
        }
        for (auto x : res)
            cout << x << " ";
        cout << ln;
    }

    return 0;
}
