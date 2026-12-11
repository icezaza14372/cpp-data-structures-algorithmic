#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    if(n == 1){
        cout << 1;
    }
    long long p1 = 3;
    long long p2 = 7;
    long long r = p2;
    for(int i = 3; i <= n; i++){
        r = (2*p2 + p1)%100000007;

        p1 = p2;
        p2 = r;
    }
    cout << r;

}