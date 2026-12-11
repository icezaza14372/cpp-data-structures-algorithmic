#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<vector<pair<int,int>>> adj(n);
    map<pair<int, int>, int> w;
    for(int i = 0; i < n-1; i++){
        for(int j = i + 1; j < n; j++){
            int cost;
            cin >> cost;
            adj[i].push_back({j,cost});
            adj[j].push_back({i,cost});
        }
    }
    vector<int> cost(n, INT_MAX);
    vector<int> prev(n, -1);
    vector<int> taken(n, 0);
    set<pair<int, int>> s;
    s.insert({0, 0});
    int sum_cost = 0;
    while(!s.empty()){
        auto it = s.begin();
        auto [c, u] = *it;
        sum_cost += c;
        s.erase(it);
        taken[u] = 1;
        for(auto [next, weight] : adj[u]){
            if(cost[next] > weight && taken[next] == 0){
                s.erase({cost[next], next});
                cost[next] = weight;
                prev[next] = u;
                s.insert({cost[next], next});
            }
        }
    }
    cout << sum_cost;
}