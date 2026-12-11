#include <bits/stdc++.h>
using namespace std;

int bs(vector<long long> &gs, int a, int k, int l, int u, long long b, int ans){
    if(l > u){
        return ans;
    }
    int m = (l + u)/2;
    long long g = gs[m] - gs[a];
    if((g + (m-a)*k) <= b){
        return bs(gs, a, k, m+1, u, b, m);
    }
    else{
        return bs(gs, a, k, l, m-1, b, ans);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m, k, a;
    long long b;
    cin >> n >> m >> k;
    vector<long long> gs(n+1,0);
    for(int i = 1; i <= n; i++){
        cin >> gs[i];
        gs[i] += gs[i-1];
    }

    for(int i = 0; i < m; i++){
        cin >> a >> b;
        int ans = bs(gs, a, k, a, n, b, -1);
        if(ans != -1){
            cout << (gs[ans] - gs[a]) << "\n";
        }
        else{
            cout << "0\n";
        }
    }
}