//求斐波那契数列第n项的值（数列由1开始）
#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 101;
ll f[N], n;
inline ll DFS(ll x){
    if (f[x]) return f[x];
    if (x <= 2) return 1;
    f[x] = DFS(x - 1) + DFS(x - 2);
    return f[x];
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n;
    cout << DFS(n);
    return 0;
}