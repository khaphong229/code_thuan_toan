#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int n;
int a[105];

void printStep(int step, int len)
{
    cout << "Buoc " << step << ": ";
    for (int i = 0; i < len; i++)
    {
        cout << a[i];
        if (i != len - 1)
            cout << " ";
    }
    cout << ln;
}

void solve()
{
    printStep(0, 1);
    for (int i = 1; i < n; i++)
    {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
        printStep(i, i + 1);
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    solve();

    return 0;
}
