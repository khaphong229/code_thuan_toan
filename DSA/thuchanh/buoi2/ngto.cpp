#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

bool isPrime(int n)
{
    if (n < 2)
        return false;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, k;
    cin >> n >> k;

    vector<int> a(k + 1);
    for (int i = 1; i <= k; i++)
    {
        a[i] = i;
    }

    int count = 0;

    while (true)
    {
        count++;

        if (isPrime(count))
        {
            cout << count << ": ";
            for (int i = 1; i <= k; i++)
            {
                cout << a[i];
                if (i < k)
                    cout << " ";
            }
            cout << ln;
        }

        int i = k;
        while (i >= 1 && a[i] == n - k + i)
        {
            i--;
        }

        if (i == 0)
        {
            break;
        }
        else
        {
            a[i]++;
            for (int j = i + 1; j <= k; j++)
            {
                a[j] = a[j - 1] + 1;
            }
        }
    }

    return 0;
}
