#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n;
char a[100];
bool check;
vector<string> ans;

void ktao()
{
    for (int i = 1; i <= n; i++)
    {
        a[i] = 'A';
    }
}

void sinh()
{
    int i = n;
    while (i >= 1 && a[i] == 'B')
    {
        a[i] = 'A';
        --i;
    }
    if (i == 0)
    {
        check = true;
    }
    else
    {
        a[i] = 'B';
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while (t--)
    {
        cin >> n;
        check = false;
        ans.clear();
        ktao();
        while (check == false)
        {
            string res = "";
            for (int i = 1; i <= n; i++)
            {
                res += a[i];
            }
            ans.push_back(res);
            sinh();
        }
        for (auto x : ans)
        {
            cout << x << ' ';
        }
        cout << ln;
    }

    return 0;
}
