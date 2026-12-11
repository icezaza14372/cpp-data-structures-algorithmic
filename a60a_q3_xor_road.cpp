#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> o(n);
    for(int i = 0; i < n; i++){
        cin >> o[i];
    }
    vector<vector<pair<int, int>>> adj(n);
    for(int i = 0; i < n; i++){
        for(int j = i+1; j < n; j++){
            int x = o[i];
            int y = o[j];
            adj[j].push_back({i, x ^ y});
            adj[i].push_back({j, x ^ y});
        }
    }
    vector<int> beautifull(n, INT_MIN);
    vector<bool> taken(n, 0);
    set<pair<int ,int>> s;
    s.insert({0,0});
    unsigned long long sum_be = 0;
    while(!s.empty()){
        auto it = s.rbegin();
        auto [b, u] = *it;
        taken[u] = 1;
        sum_be += b;
        s.erase({b, u});
        for(auto [next, w] : adj[u]){
            if(beautifull[next] < w && !taken[next]){
                s.erase({beautifull[next], next});
                beautifull[next] = w;
                s.insert({w, next});
            }
        }
    }
    cout << sum_be;
}