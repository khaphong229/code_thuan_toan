#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
#define LOG 19

vector<int> g[N];
int n, q;
int a[N];
int p[N][LOG], d[N];

void dfs(int u, int s){
    for(int v: g[u]){
        if(v != s){
            p[v][0]=u;
            d[v]=d[u]+1;
            dfs(v, u);
        }
    }
}

void prepare(){
    d[1]=0;
    dfs(1, 0);
    for(int i=1; i<LOG; i++){
        for(int j=1; j<=n; j++){
            p[j][i]=p[p[j][i-1]][i-1]; //p[12][3]=p[5][2]=p[p[12,2]][2]
        }
    }
}

int lca(int u, int v){
    if(d[u]<d[v]){
        swap(u, v);
    }
    for(int i=LOG-1; i>=0; i--){
        if(d[u]-(1<<i)>=d[v]) {
            u=p[u][i];
        }
    }
    if(u==v){
        return u;
    }
    for(int i=LOG-1; i>=0; i--){
        if(p[u][i]!=p[v][i]){
            u=p[u][i];
            v=p[v][i];
        }
    }
    return p[u][0];
}

ll get(int u, int v){
    return d[u]+d[v]-2*d[lca(u, v)];
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> q;
    for(int i=1; i<n; i++){
        int x, y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    prepare();
    for(int i=0; i<q; i++){
        int a, b; 
        cin >> a >> b;
        cout << get(a, b) << endl;
    }

    return 0;
}