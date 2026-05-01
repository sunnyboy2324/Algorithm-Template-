#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b, p;

int qp(int a, int b, int p) {
    int ans = 1;
    while (b != 0) {
        if (b % 2 == 1)
            ans = ans * a % p;
        a = a * a % p;
        b /= 2;
    }
    return ans;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> a >> b >> p;
    cout << qp(a, b, p);
    return 0;
}