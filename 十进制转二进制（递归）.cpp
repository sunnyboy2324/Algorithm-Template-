#include <bits/stdc++.h>
using namespace std;
string s;
string f(int x) {
    if (x == 0) return s;
    s += (x % 2 + '0');
    return f(x / 2);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int n;
    cin >> n;
    cout << f(n);
    return 0;
}