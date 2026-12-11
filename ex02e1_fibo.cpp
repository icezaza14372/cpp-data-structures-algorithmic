#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    long long f1 = 0;
    long long f2 = 1;
    long long r = f2;
    for(int i = 2; i <= n; i++){
        r = f2 + f1;

        f1 = f2;
        f2 = r;
    }
    cout << r;
}