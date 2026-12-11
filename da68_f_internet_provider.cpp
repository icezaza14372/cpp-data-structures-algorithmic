#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m, U, k;
    cin >> n >> m >> U >> k;
    vector<vector<pair<int, int>>> adj(m);
    for(int i = 0; i < m; i++){
        int u, v, d;
        cin >> u >> v >> d;
        u--;
        v--;
        adj[u].push_back({v, d});
        adj[v].push_back({u, d});
    }
    const int INF = 1e9;
    vector<int> cost(n, INF);
    vector<bool> taken(n, 0);
    set<pair<int, int>> s;
    s.insert({0, 0});
    cost[0] = 0;
    vector<int> mst_ed;
    while (!s.empty()){
        auto [c, u] = *s.begin();
        s.erase(s.begin());
        taken[u] = 1;
        if(u != 0) mst_ed.push_back(c);
        for(auto [next, d] : adj[u]){
            if(!taken[next] && cost[next] > d*U){
                s.erase({cost[next], next});
                cost[next] = d*U;
                s.insert({cost[next], next});
            }
        }
    }
    int free = max(0,k-1);
    sort(mst_ed.begin(), mst_ed.end());
    int sum = 0;
    for(int i = 0; i < mst_ed.size()-free; i++){
        sum += mst_ed[i];
    }
    cout << sum;   
}