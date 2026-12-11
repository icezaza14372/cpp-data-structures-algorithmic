#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<vector<pair<int, int>>> adj(n);
    int x;
    cin >> x;
    adj[0].push_back({1,x});
    adj[1].push_back({0,x});
    const int INF = 1e9;
    for(int i = 2; i < n; i++){
        int p;
        cin >> p;
        for(int j = 0; j < p; j++){
            int b, w;
            cin >> b >> w;
            b--;
            adj[i].push_back({b, w});
            adj[b].push_back({i, w});
        }
        vector<int> dist(n, INF);
        set<pair<int, int>> s;
        dist[0] = 0;
        s.insert({0,0});
        while(!s.empty()){
            auto [d, u] = *s.begin();
            s.erase(s.begin());
            for(auto [next, c] : adj[u]){
                if(dist[next] > dist[u] + c){
                    s.erase({{dist[next]}, next});
                    dist[next] = dist[u] + c;
                    s.insert({dist[next], next});
                }
            }
        }
        cout << dist[1] << " ";
    }
}