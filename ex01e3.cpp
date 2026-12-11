#include <bits/stdc++.h>
using namespace std;

int binary_search(int a[], int start, int stop, double t, int ans = -1){
    if(start > stop) return ans;
    int m = (start + stop)/2;
    if(a[m] <= t) {
        return binary_search(a, m+1, stop, t, a[m]);
    }
    else {
        return binary_search(a, start, m-1, t, ans);
    }
}

int main(){
    int n, m;
    cin >> n >> m;
    int a[n];
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    int x;
    for(int i = 0; i < m; i++){
        cin >> x;
        cout << binary_search(a, 0, n-1, x) << "\n";
    }
}