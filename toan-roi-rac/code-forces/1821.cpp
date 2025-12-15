#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
ll t;
string s;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> t;
    while(t--){
        cin >> s;
        ll res=1;
        if(s[0]=='0'){
            res=0;
        }
        if(s[0]=='?'){
            res=9;
        }
        for(int i=1; i<s.size(); i++){
            if(s[i]=='?'){
                res*=10;
            }
        }
        cout << res << endl;
    }

    return 0;
}