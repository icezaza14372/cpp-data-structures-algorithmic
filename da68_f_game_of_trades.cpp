#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    long long k;
    cin >> n >> m >> k;
    vector<vector<int>> x(n, vector<int>(m));
    vector<vector<int>> y(n, vector<int>(m));
    vector<vector<int>> z(n, vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> x[i][j];
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> y[i][j];
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> z[i][j];
        }
    }
    vector<int> max1(m, INT_MIN);
    vector<int> max2(m, INT_MIN);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(y[i][j] > max1[j]){
                max2[j] = max1[j];
                max1[j] = y[i][j];
            }
            else if(y[i][j] > max2[j]){
                max2[j] = y[i][j];
            }
        }
    }
    vector<pair<long long, long long>> deals;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            int profit;
            if(y[i][j] != max1[j]){
                profit = max1[j] - x[i][j];
            }
            else{
                profit = max2[j] - x[i][j];
            }
            if(profit > 0){
                deals.push_back({profit, z[i][j]});
            }
        }
    }
    long long ans = 0;
    sort(deals.rbegin(),deals.rend());
    for(auto [pro, amount] : deals){
        int take = min(k,amount);
        ans += pro*take;
        k -= take;
    }
    cout << ans;
}