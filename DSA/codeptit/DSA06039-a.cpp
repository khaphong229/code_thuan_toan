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
        vector<int> a;
        unordered_map<int, int> mp;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            a.push_back(x);
            mp[x]++;
        }

        bool found = false;
        for (int i = 0; i < n; i++)
        {
            if (mp[a[i]] > 1)
            {
                cout << a[i] << ln;
                found = true;
                break;
            }
        }

        if (!found)
            cout << "NO" << ln;
    }

    return 0;
}
