#include <bits/stdc++.h>
using namespace std;

bool is_virus(int k, int start, int stop, vector<int> &v, bool reverse){
    if(k == 1){
        if(reverse){
            if(v[start] == 1 && v[stop-1] == 0) return 1;
        }
        else{
            if(v[start] == 0 && v[stop-1] == 1) return 1;
        }
        return 0;
    }

    int mid = (start + stop)/2;
    if (reverse == false) {
        return (is_virus(k-1, start, mid, v, false) || is_virus(k-1, start, mid, v, true)) && is_virus(k-1, mid, stop, v, false);
    } else {
        return is_virus(k-1, start, mid, v, true) && (is_virus(k-1, mid, stop, v, true) || is_virus(k-1, mid, stop, v, false));
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k;
    cin >> n >> k;
    for(int i = 0; i < n; i++){
        vector<int> a(1 << k);
        for(int j = 0; j < 1 << k; j++){
            cin >> a[j];
        }
        if(is_virus(k, 0, 1 << k, a, 0) == 1){
            cout << "yes\n";
        }
        else{
            cout << "no\n";
        }
    }
}