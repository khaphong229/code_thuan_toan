#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void sinh(int n, vector<int> &a)
{
    int i = n - 2;
    while (i >= 0 && a[i] >= a[i + 1])
    {
        --i;
    }
    if (i >= 0)
    {
        int j = n - 1;
        while (a[i] >= a[j])
            --j;
        swap(a[i], a[j]);
        reverse(a.begin() + i + 1, a.end());
    }
    else
    {
        sort(a.begin(), a.end());
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        sinh(n, a);
        for (int x : a)
            cout << x << ' ';
        cout << ln;
    }

    return 0;
}
