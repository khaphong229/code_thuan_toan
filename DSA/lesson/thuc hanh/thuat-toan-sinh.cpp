#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

vector<string> ans;
int a[100];
int n;
bool check = false;

void ktao()
{
    for (int i = 1; i <= n; i++)
    {
        a[i] = 0;
    }
}

void sinh()
{
    int i = n;
    while (i >= 1 && a[i] == 1)
    {
        a[i] = 0;
        --i;
    }
    if (i == 0)
    {
        check = true;
    }
    else
    {
        a[i] = 1;
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n;
    ktao();
    while (check == false)
    {
        string res = "";
        for (int i = 1; i <= n; i++)
        {
            res += to_string(a[i]);
        }
        string tmp = res;
        reverse(res.begin(), res.end());
        if (tmp == res)
        {
            ans.push_back(tmp);
        }
        sinh();
    }

    for (string x : ans)
    {
        for (int i = 0; i < x.size(); i++)
        {
            cout << x[i];
            if (i != x.size() - 1)
                cout << " ";
        }
        cout << ln;
    }

    return 0;
}
