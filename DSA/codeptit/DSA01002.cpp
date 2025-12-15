#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void sinh(vector<int> &a, int n, int k)
{
    int i = k;
    while (i >= 1 && a[i] == n - k + i)
        i--;
    if (i >= 1)
    {
        a[i]++;
        for (int j = i + 1; j <= k; j++)
        {
            a[j] = a[j - 1] + 1;
        }
    }
    else
    {
        for (int j = 1; j <= k; j++)
            a[j] = j;
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t, n, k;
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 1; i <= k; i++)
            cin >> a[i];
        sinh(a, n, k);
        for (int i = 1; i <= k; i++)
            cout << a[i] << " ";
        cout << ln;
    }

    return 0;
}
