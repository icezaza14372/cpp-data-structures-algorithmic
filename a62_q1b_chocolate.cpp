#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, k;
    cin >> n >> k;
    vector<int> e(k);
    for(int i = 0; i < k; i++){
        cin >> e[i];
    }
    vector<int> dp(n+1,0);
    dp[0] = 1;
    for(int i = 1; i <= n; i++){
        for(auto &x : e){
            if(i >= x){
                dp[i] = (dp[i] + dp[i-x])%1000003;
            }
        }
    }
    cout << dp[n];
}