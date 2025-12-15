#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n;
vector<int> a;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while (t--)
    {
        cin >> n;
        a.clear();

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            a.push_back(x);
        }

        int minVal = *min_element(a.begin(), a.end());
        int maxVal = *max_element(a.begin(), a.end());

        int cnt = 0;
        for (int i = minVal; i <= maxVal; i++)
        {
            auto it = find(a.begin(), a.end(), i);
            if (it == a.end())
            {
                cnt++;
            }
        }

        cout << cnt << ln;
    }

    return 0;
}
