#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
int n;
void solve(int n, int s, int m, int e){
    if(n==0){
        return;
    }
    solve(n-1, s, e, m);
    cout << s << ' ' << e << endl;
    solve(n-1, m, s, e);
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n;
    cout << (1<<n)-1 << endl;
    solve(n, 1, 2, 3);

    return 0;
}