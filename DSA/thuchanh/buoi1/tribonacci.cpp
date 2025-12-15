#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const ll MOD = 10e15 + 7;

int t, n;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while (t--)
    {
        cin >> n;
        if (n == 1)
        {
            cout << 1 << ln;
            continue;
        }
        if (n == 2)
        {
            cout << 3 << ln;
            continue;
        }
        if (n == 3)
        {
            cout << 6 << ln;
        }
        ll a = 1, b = 2, c = 3;
        ll sum = 6;
        for (int i = 4; i <= n; i++)
        {
            ll tmp = (a + b + c) % MOD;
            sum = (sum + tmp) % MOD;
            a = b;
            b = c;
            c = tmp;
        }
        cout << sum << ln;
    }

    return 0;
}
