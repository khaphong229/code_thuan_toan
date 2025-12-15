#include <bits/stdc++.h>
using namespace std;
#define ff(i, a, b) for (ll i = a, _b = b; i <= _b; i++)
#define fff(i, a, b) for (ll i = a, _b = b; i < _b; i++)
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int c[11];
int cc[22];
int cp[22];
int cnt = 0;
int t, n;

void TRY(int hang)
{
    if (hang == n)
    {
        cnt++;
        return;
    }
    for (int i = 0; i < n; i++)
    {
        if (c[i] == 0 && cc[hang - i + 9] == 0 && cp[hang + i] == 0)
        {
            c[i] = 1;
            cc[hang - i + 9] = 1;
            cp[hang + i] = 1;
            TRY(hang + 1);
            c[i] = 0;
            cc[hang - i + 9] = 0;
            cp[hang + i] = 0;
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> t;
    while (t--)
    {
        cin >> n;

        cnt = 0;
        memset(c, 0, sizeof(c));
        memset(cc, 0, sizeof(cc));
        memset(cp, 0, sizeof(cp));

        TRY(0);
        cout << cnt << ln;
    }
    return 0;
}
