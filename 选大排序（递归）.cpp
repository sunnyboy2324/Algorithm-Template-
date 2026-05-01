#include <bits/stdc++.h>
using namespace std;
int a[1001], n;

void f(int l, int r){
    if (l == r) return;
    int maxn = INT_MIN, id = 0;
    for (int i = l; i <= r; i++){
        if (maxn < a[i]){
            maxn = a[i];
            id = i;
        }
    }
    swap(a[id], a[r]);
    f(l, r-1);
}

int main(){
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    f(1, n);
    for (int i = 1; i <= n; i++) cout << a[i] << " ";
    return 0;
}