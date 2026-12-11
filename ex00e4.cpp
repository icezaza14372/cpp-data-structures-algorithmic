#include <bits/stdc++.h>
using namespace std;

void combi_ex(int n, vector<int> &sol, int len, int k, int chosen){
    if(len < n){
        if(len - chosen < n - k){
            sol[len] = 0;
            combi_ex(n, sol, len+1, k, chosen);
        }
        if(chosen < k){
            sol[len] = 1;
            combi_ex(n, sol, len+1, k, chosen+1);
        }

    }
    else{
        for(const auto &x : sol){
            cout << x;
        }
        cout << "\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    int a, b;
    cin >> a >> b;
    vector<int> s(b);
    combi_ex(b, s, 0, a, 0);
}