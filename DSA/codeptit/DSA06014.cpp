#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n;

bool isPrime(int n)
{
    if (n < 2)
    {
        return false;
    }
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while (t--)
    {
        cin >> n;
        bool check = false;
        for (int i = 1; i <= n; i++)
        {

            if (isPrime(i) && isPrime(n - i))
            {
                check = true;
                cout << i << " " << n - i << ln;
                break;
            }
        }
        if (check == false)
        {
            cout << -1 << ln;
        }
    }

    return 0;
}
