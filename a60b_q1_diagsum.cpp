#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<vector<int>> t(n, vector<int>(n));
    int ans = INT_MIN;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> t[i][j];
            if(i > 0 && j > 0 && t[i-1][j-1] > 0){
                t[i][j] += t[i-1][j-1];
            }
            ans = max(ans, t[i][j]);
        }
    }
    cout << ans;
}