#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void sinh(int i, vector<char> &a, vector<vector<char>> &res, int n)
{
    if (i == n)
    {
        res.push_back(a);
        return;
    }

    a[i] = 'A';
    sinh(i + 1, a, res, n);

    a[i] = 'B';
    sinh(i + 1, a, res, n);
}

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
        vector<char> a(n);
        vector<vector<char>> res;

        sinh(0, a, res, n);

        for (auto x : res)
        {
            for (auto c : x)
            {
                cout << c;
            }
            cout << " ";
        }
        cout << ln;
    }

    return 0;
}
