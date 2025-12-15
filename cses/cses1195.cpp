#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

vector<pair<int, int>> g[N];
int n, m;
int a, b, c;
const ll INF=1e18;

pair<ll, ll> djisktra(int s, int t){
    vector<ll> d(n+1, INF), dc(n+1, INF);
    d[s]=dc[s]=0;
    priority_queue<pair<ll, pair<int, bool>>, vector<pair<ll, pair<int, bool>>>, greater<pair<ll, pair<int, bool>>>> q;
    q.push({0, {s, false}});
    q.push({0, {s, true}});

    while(!q.empty()){
        int kc=q.top().first;
        int u=q.top().second.first;
        bool used=q.top().second.second;
        q.top();
        if(u==t) continue;
        if(used && kc>dc[u]) continue;
        if(!used && kc>d[u]) continue;

        for(int i=0; i<g[u].size(); i++){
            int v=g[u][i].first;
            int w=g[u][i].second;
            if(!used){
                if(d[v]>kc+w){
                    d[v]=kc+w;
                    q.push({d[v], {v, false}});
                }
                if(dc[v]>kc+(w/2)){
                    dc[v]=kc+(w/2);
                    q.push({dc[v], {v, true}});
                }
            }else{
                if(dc[v]>kc+w){
                    dc[v]=kc+w;
                    q.push({dc[v], {v, true}});
                }
            }
        }
    }
    return {d[t], dc[t]};
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        cin >> a >> b >> c;
        g[a].push_back({b, c});
    }
    pair<ll, ll> res = djisktra(1, n);
    cout << min(res.first, res.second) << ln;
    return 0;
}