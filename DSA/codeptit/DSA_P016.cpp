#include <bits/stdc++.h>
using namespace std;
#define ff(i, a, b) for (ll i = a, _b = b; i <= _b; i++)
#define fff(i, a, b) for (ll i = a, _b = b; i < _b; i++)
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int board[8][8];
int c[9];
int cc[15];
int cp[15];
int cnt = 0;
int maxRes = 0;

void TRY(int hang, int tmp)
{
    if (hang == 8)
    {
        maxRes = max(maxRes, tmp);
        return;
    };
    for (int i = 0; i < 8; i++)
    {
        if (c[i] == 0 && cc[hang - i + 7] == 0 && cp[hang + i] == 0)
        {
            c[i] = 1;
            cc[hang - i + 7] = 1;
            cp[hang + i] = 1;
            TRY(hang + 1, tmp + board[hang][i]);
            c[i] = 0;
            cc[hang - i + 7] = 0;
            cp[hang + i] = 0;
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    for (int k = 1; k <= t; k++)
    {
        maxRes = 0;
        memset(c, 0, sizeof(c));
        memset(cc, 0, sizeof(cc));
        memset(cp, 0, sizeof(cp));

        for (int i = 0; i < 8; i++)
        {
            for (int j = 0; j < 8; j++)
            {
                cin >> board[i][j];
            }
        }

        TRY(0, 0);
        cout << "Test " << k << ": " << maxRes << ln;
    }

    return 0;
}
