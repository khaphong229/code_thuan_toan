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
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        unordered_set<int> seen;
        int ans = -1;
        for (int i = 0; i < n; i++)
        {
            if (seen.count(a[i]))
            {
                ans = a[i];
                break;
            }
            seen.insert(a[i]);
        }
        if (ans == -1)
            cout << "NO" << ln;
        else
            cout << ans << ln;
    }

    return 0;
}
