#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        ll cnt = 0;

        for (int i = 0; i < n - 1; i++)
        {
            int target = k - a[i];

            auto lower = lower_bound(a.begin() + i + 1, a.end(), target);
            auto upper = upper_bound(a.begin() + i + 1, a.end(), target);

            cnt += (upper - lower);
        }

        cout << cnt << ln;
    }

    return 0;
}
