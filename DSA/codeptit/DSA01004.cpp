#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

vector<int> start;

void ktao(int k, vector<vector<int>> &res)
{
    start.resize(k + 1);
    for (int i = 1; i <= k; i++)
    {
        start[i] = i;
    }
    res.push_back(vector<int>(start.begin() + 1, start.end()));
}

void sinh(int n, int k, vector<vector<int>> &res)
{
    int i = k;
    while (i >= 1 && start[i] == n - k + i)
    {
        --i;
    }
    if (i >= 1)
    {
        start[i]++;
        for (int j = i + 1; j <= k; j++)
        {
            start[j] = start[j - 1] + 1;
        }
        res.push_back(vector<int>(start.begin() + 1, start.end()));
        sinh(n, k, res);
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
        vector<vector<int>> res;
        ktao(k, res);
        sinh(n, k, res);
        for (auto x : res)
        {
            for (int num : x)
            {
                cout << num;
            }
            cout << " ";
        }
        cout << ln;
    }

    return 0;
}
