#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;

int n, a[100], final = 0;
vector<string> v;

void ktao()
{
    for (int i = 1; i <= n; i++)
    {
        a[i] = 0;
    }
}

void sinh()
{
    int i = n; // bat dau tu bit cuoi cung
    while (i >= 1 && a[i] == 1)
    {
        a[i] = 0;
        --i;
    }
    if (i == 0)
    {
        final = 1;
    }
    else
    {
        a[i] = 1;
    }
}

int main()
{
    cin >> n;
    ktao();
    while (final == 0)
    {
        string res = "";
        for (int i = 1; i <= n; i++)
        {
            res = res + to_string(a[i]);
        }
        string rev = res;
        reverse(rev.begin(), rev.end());
        if (res == rev)
        {
            v.push_back(res);
        }
        sinh();
    }
    for (string x : v)
    {
        for (int i = 0; i < x.size(); i++)
        {
            cout << x[i];
            if (i != x.size() - 1)
                cout << " ";
        }
        cout << endl;
    }
    return 0;
}
