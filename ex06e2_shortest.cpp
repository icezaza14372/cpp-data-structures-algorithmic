#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, e, s;
    cin >> n >> e >> s;
    vector<tuple<int, int, int>> ed;
    for(int i = 0; i < e; i++){
        int a, b, w;
        cin >> a >> b >> w;
        ed.push_back({a, b, w});
    }
    const int INF = INT_MAX;
    vector<int> dist(n, INF);
    dist[s] = 0;
    for(int i = 0; i < n-1; i++){
        for(const auto &[a, b, w] : ed){
            if(dist[a] == INF) continue;
            if(dist[b] > dist[a] + w){
                dist[b] = dist[a] + w;
            }
        }
    }
    for(const auto &[a, b, w] : ed){
        if(dist[b] > dist[a] + w){
            cout << "-1";
            return 0;
        }
    }
    for(const auto &x : dist){
        cout << x << " ";
    }
}