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
        set<int> res;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            res.insert(x);
        }
        if (res.size() < 2)
            cout << -1 << ln;
        else
        {
            auto it = res.begin();
            int first = *it;
            ++it;
            int second = *it;
            cout << first << " " << second << ln;
        }
    }

    return 0;
}
