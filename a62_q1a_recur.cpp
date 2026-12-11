#include <bits/stdc++.h>
using namespace std;

void recur(vector<vector<int>> &v, int a, int b,int top,int bottom,int left,int right){
    if(a == 0){
        v[top][left] = b;
        return;
    }
    int m_r = (top + bottom)/2;
    int m_c = (left + right)/2;
    recur(v, a-1, b, top, m_r, left, m_c);
    recur(v, a-1, b-1, top, m_r, m_c , right);
    recur(v, a-1, b+1, m_r, bottom, left, m_c);
    recur(v, a-1, b, m_r, bottom, m_c, right);
}

int main(){
    int a, b;
    cin >> a >> b;
    vector<vector<int>> v(1 << a, vector<int>(1 << a));
    recur(v, a, b, 0, 1 << a, 0, 1 << a);
    for(int i = 0; i < 1 << a; i++){
        for(int j = 0; j < 1 << a; j++){
            cout << v[i][j] << " ";
        }
        cout << "\n";
    }
}