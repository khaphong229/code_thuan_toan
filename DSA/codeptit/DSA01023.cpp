#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void sinh(int n, int k, int i, vector<int> &tmp, vector<vector<int>> &res)
{
    if (tmp.size() == k)
    {
        res.push_back(tmp);
    }

    for (int j = i; j <= n; j++)
    {
        tmp.push_back(j);
        sinh(n, k, j + 1, tmp, res);
        tmp.pop_back();
    }
}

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
        vector<int> a(k);
        for (int i = 0; i < k; i++)
        {
            cin >> a[i];
        }

        vector<vector<int>> res;
        vector<int> tmp;
        sinh(n, k, 1, tmp, res);

        int pos = 0;
        for (int i = 0; i < res.size(); i++)
        {
            if (res[i] == a)
            {
                pos = i + 1;
                break;
            }
        }
        cout << pos << ln;
    }

    return 0;
}
