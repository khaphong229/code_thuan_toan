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

        ll totalSum = 0;
        for (int i = 0; i < n; i++)
        {
            totalSum += a[i];
        }

        ll leftSum = 0;
        int result = -1;

        for (int i = 0; i < n; i++)
        {
            ll rightSum = totalSum - leftSum - a[i];

            if (leftSum == rightSum)
            {
                result = i + 1;
                break;
            }

            leftSum += a[i];
        }

        cout << result << ln;
    }

    return 0;
}
