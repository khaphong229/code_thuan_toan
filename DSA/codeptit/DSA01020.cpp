#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

string prevBinary(string s)
{
    int n = s.length();

    int i = n - 1;
    while (i >= 0 && s[i] == '0')
    {
        i--;
    }

    if (i < 0)
    {
        return string(n, '1');
    }

    s[i] = '0';

    for (int j = i + 1; j < n; j++)
    {
        s[j] = '1';
    }

    return s;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;

        cout << prevBinary(s) << ln;
    }

    return 0;
}
