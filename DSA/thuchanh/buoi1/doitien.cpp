#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, s;
int a[33];
int minRes = INT_MAX;
int tmp = 0;

void TRY(int i, int curSum, int cnt)
{
    if (curSum == s)
    {
        minRes = min(minRes, cnt);
        return;
    }
    if (i == t || curSum > s)
    {
        return;
    }
    TRY(i + 1, curSum, cnt);
    TRY(i + 1, curSum + a[i], cnt + 1);
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t >> s;
    for (int i = 0; i < t; i++)
    {
        cin >> a[i];
    }
    TRY(0, 0, 0);

    if (minRes == INT_MAX)
    {
        cout << -1 << ln;
    }
    else
    {
        cout << minRes << ln;
    }

    return 0;
}
