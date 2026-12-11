#include<bits/stdc++.h>
using namespace std;

void re(int idx, int n, set<int> &o){
    if(idx < n){
        o.insert(idx);
    }
    else{
        return;
    }

    re(2*idx+1, n, o);
    re(2*idx+2, n, o);
}

int main(){
    int n, a; cin >> n >> a;
    set<int> o;
    re(a, n, o);
    cout << o.size() << "\n";
    for(auto &x : o){
        cout << x << " ";
    }
}