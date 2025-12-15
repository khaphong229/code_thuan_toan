#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;
const ll inf=1e18;

int n, m, k;
vector<pair<int, int>> g[N];

vector<ll> djikstra(int s, int t){
    priority_queue<pair<ll, vector<int>>, vector<pair<ll, vector<int>>>, greater<pair<ll, vector<int>>>> q;
    q.push({0, {s}});
    vector<ll> res;
    while(!q.empty() && res.size()<k){
        ll cost=q.top().first;
        vector<int> path=q.top().second;
        q.pop();
        int lastNode=path.back();
        if(lastNode==t){
            res.push_back(cost);
            if(res.size()==k){
                break;
            }
        }
        for(int i=0; i<g[lastNode].size(); i++){
            int v=g[lastNode][i].first;
            int w=g[lastNode][i].second;
            vector<int> newPath=path;
            newPath.push_back(v);
            q.push({cost+w, newPath});
        }
    }
    return res;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m >> k;
    for(int i=0; i<m; i++){
        int a, b;
        ll w;
        cin >> a >> b >> w;
        g[a].push_back({b, w});
    }
    vector<ll> shortestPath=djikstra(1, n);
    for(int i=0; i<shortestPath.size(); i++){
        cout << shortestPath[i] << ' ';
    }
    return 0;
}