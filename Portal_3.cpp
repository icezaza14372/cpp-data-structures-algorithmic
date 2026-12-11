#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m, k;
    cin >> n >> m >> k;
    vector<vector<pair<int, int>>> adj(n);
    for(int i = 0; i < m; i++){
        int u, v, t;
        cin >> u >> v >> t;
        u--;
        v--;
        adj[u].push_back({v, t});
        adj[v].push_back({u, t});
    }
    const long long INF = 1e18;
    vector<vector<long long>> dist(n, vector<long long>(k+1, INF));
    set<tuple<long long, int, int>> s;
    s.insert({0,0,0});
    dist[0][0] = 0;
    while(!s.empty()){
        auto [d, a, used] = *s.begin();
        s.erase(s.begin());
        for(auto [b, w] : adj[a]){
            if(dist[b][used] > d + w){
                s.erase({dist[b][used], b, used});
                dist[b][used] = d + w;
                s.insert({dist[b][used], b, used});
            }
            if(used+1 <= k && dist[b][used+1] > d){
                s.erase({dist[b][used+1], b, used+1});
                dist[b][used+1] = d;
                s.insert({dist[b][used+1], b, used+1});
            }
        }
    }
    long long ans = INF;
    for(int i = 0; i <=k; i++){
        ans = min(ans, dist[n-1][i]);
    }
    cout << ans;
}