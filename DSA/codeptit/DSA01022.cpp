#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        vector<int> p(n);
        for (int i = 0; i < n; i++)
            p[i] = i + 1;

        ll res = 1;
        while (true)
        {
            if (p == a)
            {
                cout << res << ln;
                break;
            }
            if (!next_permutation(p.begin(), p.end()))
            {
                break;
            }
            ++res;
        }
    }

    return 0;
}
