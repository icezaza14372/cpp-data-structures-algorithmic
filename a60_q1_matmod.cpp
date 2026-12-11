#include <bits/stdc++.h>
using namespace std;

vector<int> matrix_multiply(const vector<int> &M, const vector<int> &N, int k){
    vector<int> v(4);
    v[0] = (M[0] * N[0] + M[1] * N[2]) % k;
    v[1] = (M[0] * N[1] + M[1] * N[3]) % k;
    v[2] = (M[2] * N[0] + M[3] * N[2]) % k;
    v[3] = (M[2] * N[1] + M[3] * N[3]) % k;
    return v;
}

vector<int> power(vector<int> &a, long long n, int k){
    if(n == 1){
        return a;
    }
    vector<int> half = power(a, n/2, k);
    if(n % 2 == 0){
        return matrix_multiply(half, half, k);
    }
    else{
        return matrix_multiply(matrix_multiply(half, half, k), a, k);
    }
}

int main(){
    long long n;
    int k;
    cin >> n >> k;
    vector<int> m(4);
    for(int i = 0; i < 4; i++){
        cin >> m[i];
    }
    m = power(m, n, k);
    for(auto &e : m){
        cout << e << " ";
    }
}