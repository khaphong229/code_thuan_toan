#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n;

void merge(vector<int> &a, int l, int m, int r)
{
    vector<int> x(a.begin() + l, a.begin() + m + 1);
    vector<int> y(a.begin() + m + 1, a.begin() + r + 1);

    int i = 0, j = 0, k = l;

    while (i < x.size() && j < y.size())
    {
        if (x[i] <= y[j])
        {
            a[k++] = x[i++];
        }
        else
        {
            a[k++] = y[j++];
        }
    }

    while (i < x.size())
    {
        a[k++] = x[i++];
    }
    while (j < y.size())
    {
        a[k++] = y[j++];
    }
}

void merge_sort(vector<int> &a, int l, int r)
{
    if (l >= r)
        return;
    int m = (l + r) / 2;
    merge_sort(a, l, m);
    merge_sort(a, m + 1, r);
    merge(a, l, m, r);
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<int> a;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            a.push_back(x);
        }

        merge_sort(a, 0, a.size() - 1);

        for (int i = 0; i < a.size(); i++)
        {
            cout << a[i] << " ";
        }
        cout << ln;
    }

    return 0;
}
