#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
#define LOG 19

vector<pair<int, int>> g[N];
int n, k;
int p[N][LOG], d[N], minn[N][LOG], maxx[N][LOG];

void dfs(int u, int s, int w){
    p[u][0]=s;
    if(u!=1){
        minn[u][0]=w;
        maxx[u][0]=w;
    }
    for(int i=0; i<g[u].size(); i++){
        int v=g[u][i].first;
        int w=g[u][i].second;
        if(v!=s){
            d[v]=d[u]+1;
            dfs(v, u, w);
        }
    }
}

void prepare(){
    d[1]=0;
    dfs(1, 0, 0);

    for(int i=1; i<LOG; i++){
        for(int j=1; j<=n; j++){
            p[j][i]=p[p[j][i-1]][i-1];
            if(p[j][i]!=0){
                minn[j][i]=min(minn[j][i-1], minn[p[j][i-1]][i-1]);
                maxx[j][i]=max(maxx[j][i-1], maxx[p[j][i-1]][i-1]);
            }
        }
    }
}

pair<int, int> get(int u, int v){
    int minPath=INT_MAX, maxPath=INT_MIN;
    if(d[u]<d[v]){
        swap(u, v);
    }
    // int kc=d[u]-d[v];
    for(int i=LOG-1; i>=0; i--){
        if(d[u]-(1<<i)>=d[v]){
            minPath=min(minPath, minn[u][i]);
            maxPath=max(maxPath, maxx[u][i]);
            u=p[u][i];
        }
    }
    if(u==v) return {minPath, maxPath};
    
    for(int i=LOG-1; i>=0; i--){
        if(p[u][i]!=p[v][i]){
            minPath=min(minPath, min(minn[u][i], minn[v][i]));
            maxPath=max(maxPath, max(maxx[u][i], maxx[v][i]));
            u=p[u][i];
            v=p[v][i];
        }
    }
    minPath=min({minPath, min(minn[u][0], minn[v][0])});
    maxPath=max({maxPath, max(maxx[u][0], maxx[v][0])});
    return {minPath, maxPath};
}


int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n;
    for(int i=1; i<n; i++){
        int x, y, w;
        cin >> x >> y >> w;
        g[x].push_back({y, w});
        g[y].push_back({x, w});
    }
    prepare();
    cin >> k;
    while(k--){
        int u, v;
        cin >> u >> v;
        pair<int, int> res=get(u, v);
        cout << res.first << ' ' << res.second << ln;
    }
    return 0;
}