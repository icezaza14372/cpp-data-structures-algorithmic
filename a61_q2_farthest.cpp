#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<vector<pair<int, int>>> adj(n);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            int w; cin >> w;
            if(w != 0 && w != -1) adj[i].push_back({j,w});
        }
    }
    const int INF = INT_MAX;
    vector<int> dist(n, INF);
    set<pair<int, int>> s;
    dist[0] = 0;
    s.insert({0,0});
    while (!s.empty()){
        auto [d, u] = *s.begin();
        s.erase(s.begin());
        for(auto [v, weight] : adj[u]){
            if(dist[u] == INF) continue;
            if(dist[v] > dist[u] + weight){
                s.erase({dist[v], v});
                dist[v] = dist[u] + weight;
                s.insert({dist[v], v});
            }
        }
    }
    int ans = *max_element(dist.begin(), dist.end());
    if(ans == INF){
        cout << "-1";
    }
    else{
        cout << ans;
    }
}