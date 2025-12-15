#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> a(k + 1), old(k + 1);
        for (int i = 1; i <= k; ++i)
        {
            cin >> a[i];
            old[i] = a[i];
        }

        int i = k;
        while (i >= 1 && a[i] == n - k + i)
            i--;

        if (i == 0)
        {
            cout << k << '\n';
        }
        else
        {
            a[i]++;
            for (int j = i + 1; j <= k; ++j)
            {
                a[j] = a[j - 1] + 1;
            }

            set<int> st;
            for (int j = 1; j <= k; ++j)
                st.insert(old[j]);

            int res = 0;
            for (int j = 1; j <= k; ++j)
            {
                if (st.find(a[j]) == st.end())
                    res++;
            }
            cout << res << '\n';
        }
    }
    return 0;
}
