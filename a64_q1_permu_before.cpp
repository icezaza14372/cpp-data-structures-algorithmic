#include <bits/stdc++.h>
using namespace std;

void perm(int n, vector<int> &sol, int len, vector<bool> &use, vector<int> &check){
    if(len < n){
        for(int i = 0; i < n; i++){
            if(check[i] != -1 && use[check[i]] == false){
                continue;
            }
            if(use[i] == false){
                sol[len] = i;
                use[i] = true;
                perm(n, sol, len+1, use, check);
                use[i] = false;
            }
        }
    }
    else{
        for(const auto &x : sol){
            cout << x << " ";
        }
        cout << "\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m;
    cin >> n >> m;
    vector<int> before(n, -1);
    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        before[b] = a;
    }
    vector<int> s(n);
    vector<bool> u(n, 0);
    perm(n, s, 0, u, before);
}