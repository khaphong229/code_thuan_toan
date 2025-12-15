#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

ll n;

struct matrix {
    ll x[2][2];
    matrix(){
        memset(x, 0, sizeof(x));
    }
};

matrix operator * (const matrix &a, const matrix &b){
    matrix c;
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            for(int k=0; k<2; k++){
                (c.x[i][j] += a.x[i][k] * b.x[k][j] % mod) %= mod;
            }
        }
    }
    return c;
}

matrix Pow(const matrix &T, ll n){
    if(n==0){
        matrix I;
        for(int i=0; i<2; i++){
            I.x[i][i]=1;
        }
        return I;
    }
    matrix tmp = Pow(T, n/2);
    tmp = tmp * tmp;
    if(n&1) tmp = tmp * T;
    return tmp;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n;
    if(n<=1){
        cout << n;
        return 0;
    }
    matrix T;
    T.x[0][0] = T.x[0][1] = T.x[1][0] = 1;
    T = Pow(T, n-1);
    matrix u;
    u.x[0][0] = 1;
    matrix ans = T * u;
    cout << ans.x[0][0];
    return 0;
}