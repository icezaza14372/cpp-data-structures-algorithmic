#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> start(k);
    for(int i = 0; i < k; i++){
        cin >> start[i];
    }

    vector<int> c(n);
    for(int i = 0; i < n; i++){
        cin >> c[i];
    }

    vector<vector<int>> adj(n);
    for(int i = 0; i < m; i++){
        int n1, n2;
        cin >> n1 >> n2;
        adj[n1].push_back(n2);
        adj[n2].push_back(n1);
    }

    const int INF = 1e9;
    set<pair<int, int>> s;
    vector<int> dist(n, INF);
    for(auto x : start){
        s.insert({c[x],x});
        dist[x] = c[x];
    }

    while (!s.empty()){
        auto [t,u] = *s.begin();
        s.erase(s.begin());
        for(auto next : adj[u]){
            if(dist[next] > dist[u] + c[next]){
                s.erase({dist[next], next});
                dist[next] = dist[u] + c[next];
                s.insert({dist[next], next});
            }
        }
    }
    int ans = *max_element(dist.begin(), dist.end());
    cout << ans;
}