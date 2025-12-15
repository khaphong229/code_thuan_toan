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
        {
            cin >> a[i];
        }

        int l = -1;
        for (int i = 0; i < n - 1; i++)
        {
            if (a[i] > a[i + 1])
            {
                l = i;
                break;
            }
        }
        if (l == -1)
        {
            cout << "0 0" << ln;
            continue;
        }

        int r = -1;
        for (int i = n - 1; i > 0; i--)
        {
            if (a[i] < a[i - 1])
            {
                r = i;
                break;
            }
        }

        int minn = a[l], maxx = a[l];
        for (int i = l; i <= r; i++)
        {
            minn = min(minn, a[i]);
            maxx = max(maxx, a[i]);
        }
        while (l > 0 && a[l - 1] > minn)
            l--;
        while (r < n - 1 && a[r + 1] < maxx)
            r++;

        cout << l + 1 << " " << r + 1 << ln;
    }

    return 0;
}
