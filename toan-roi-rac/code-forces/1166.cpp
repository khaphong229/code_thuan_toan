#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
int t;
string s;

ll cnt_pair(int n){
    return (n*(n-1))/2;
}
ll solve(int cnt){
    int f1=cnt/2;
    int f2=cnt-f1;
    return cnt_pair(f1)+cnt_pair(f2);
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> t;
    unordered_map<char, int> mp;
    for(int i=0; i<t; i++){
        cin >> s;
        mp[s[0]]++;
    }
    ll ans=0;
    for(const auto& x: mp){
        ans+=solve(x.second);
    }
    cout << ans << endl;
    return 0;
}