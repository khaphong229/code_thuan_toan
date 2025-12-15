#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int n, k;
string s;

void solve(int pos, int cnt)
{
    if (pos == n)
    {
        if (cnt == k)
        {
            cout << s << ln;
        }
        return;
    }

    s.push_back('0');
    solve(pos + 1, cnt);
    s.pop_back();

    if (cnt < k)
    {
        s.push_back('1');
        solve(pos + 1, cnt + 1);
        s.pop_back();
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        s.clear();
        solve(0, 0);
    }

    return 0;
}
