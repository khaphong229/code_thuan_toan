#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
int q, k;
string s;
const ll inf=1e4;
void sinh(int start){
    if(start==inf){
        return;
    }
    s+=to_string(start);
    sinh(start+1);
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> q;
    sinh(1);
    while(q--){
        cin >> k;
        cout << s[k-1] << endl;
    }
    return 0;
}