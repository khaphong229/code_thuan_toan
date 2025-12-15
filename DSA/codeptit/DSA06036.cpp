#include <bits/stdc++.h>
using namespace std;
#define ff(i,a,b) for(ll i=a,_b=b;i<=_b;i++)
#define fff(i,a,b) for(ll i=a,_b=b;i<_b;i++)
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
int n, x, t;
vector<pair<int, int>> a;
int main(){
	ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> t;
    while(t--){
        a.clear(); 
        cin >> n >> x;
        for (int i=0; i<n; i++){
            int k;
            cin >> k;
            a.push_back({k, i+1});
        }
        sort(a.begin(), a.end());
        bool found = false;
        for (int i=0; i<n-2; i++){
            int l=i+1;
            int r=n-1;
            while(l<r){
                if(a[l].first+a[r].first==x-a[i].first){
                    cout << "YES" << ln;
                    found = true;
                    break;
                }else if(a[l].first+a[r].first>x-a[i].first){
                    r--;
                }else{
                    l++;
                }
            }
            if(found) break;
        }
        if(!found) cout << "NO" << ln;
    }
	return 0;
}
