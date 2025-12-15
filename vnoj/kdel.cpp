#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
const ll NN = 5e4 + 5;

ll n, k;
bool prime[N];
vector<int> b;
string a[NN];

void sieve()
{
    memset(prime, true, sizeof(prime));
    prime[0] = prime[1] = false;
    for (int i = 2; i * i < N; i++)
    {
        if (prime[i])
        {
            for (int j = i * i; j < N; j += i)
            {
                prime[j] = false;
            }
        }
    }
    for (int i = 2; i < N; i++)
    {
        if (prime[i])
        {
            b.push_back(i);
        }
    }
}

// int max_val=INT_MIN;

// int solve(int i, string s){
//     if(i==k){
//         return;
//     }
//     for(int j=0; j<s.size(); j++){
//         s.erase(j);
//         max_val=max(max_val, stoi(s));
//     }
//     solve(i+1, to_string(max_val));
//     return stoi(max_val);
// }

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> k;
    sieve();

    string s = "";
    for (int i = 0; i < n; i++)
    {
        s += to_string(b[i]);
    }

    string res = "";
    for (char x : s)
    {
        while (!res.empty() && k > 0 && res.back() < x)
        {
            res.pop_back();
            k--;
        }
        res.push_back(x);
    }
    while (k > 0)
    {
        res.pop_back();
        k--;
    }
    cout << res << endl;

    return 0;
}
