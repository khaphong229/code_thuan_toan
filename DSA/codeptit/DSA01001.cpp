#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void sinh(string s)
{
    int m = s.length() - 1;
    while (m >= 0 && s[m] == '1')
    {
        s[m] = '0';
        m--;
    }
    if (m >= 0)
    {
        s[m] = '1';
    }
    for (auto i : s)
    {
        cout << i;
    }
    cout << ln;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    while (n--)
    {
        string s;
        cin >> s;
        sinh(s);
    }

    return 0;
}
