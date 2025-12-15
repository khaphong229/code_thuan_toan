#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
const ll inf=1e18;

int n, m;
vector<pair<ll, int>> g[N];
int p[N];

void djikstra(int s){
    vector<ll> d(n+1, inf);
    d[s]=0;
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> q;
    q.push({0, s});

    while(!q.empty()){
        ll kc=q.top().first;
        int u=q.top().second;
        q.pop();
        if(kc>d[u]) continue;
        for(auto &it:g[u]){
            int v=it.first;
            ll w=it.second;
            if(d[v]>d[u]+w){
                d[v]=d[u]+w;
                p[v]=u;
                q.push({d[v], v});
            }
        }
    }

    if(d[n]==inf){
        cout << -1 << endl;
        return;
    }

    vector<int> path;
    int tmp=n;
    while(tmp!=1){
        path.push_back(tmp);
        tmp=p[tmp];
    }
    path.push_back(1);
    reverse(path.begin(), path.end());
    for(auto x : path){
        cout << x << ' ';
    }
    cout << endl;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    for(int i=0; i<m; i++){
        int a, b, w;
        cin >> a >> b >> w;
        g[a].push_back({b, w});
        g[b].push_back({a, w});
    }
    djikstra(1);
    return 0;
}