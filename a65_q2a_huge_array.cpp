#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    int N, Q; cin >> N >> Q;
    vector<pair<int, int>> l(N);
    int v, c;
    for(int i = 0; i < N; i++){
        cin >> v >> c;
        l.push_back({v, c});
    }
    sort(l.begin(), l.end());
    for(int i = 1; i < l.size(); i++){
        l[i].second += l[i-1].second;
    }
    int k;
    for(int i = 0; i < Q; i++){
        cin >> k;
        auto it = lower_bound(l.begin(), l.end(), make_pair(0,k), [](const auto a, const auto b){
            return a.second < b.second;
        });
        cout << it->first << "\n";
    }

}