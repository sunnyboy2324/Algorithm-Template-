#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 1;
int a[N], b, ans[N];
int d;

void init(string s, int a[]) {  // 逆向存储
    int len = s.size();
    a[0] = len;
    for (int i = 0; i < len; i++)
        a[len - i] = s[i] - '0';
}

void div(int a[], int b) {  // 高精除以低精
    d = 0;
    memset(ans, 0, sizeof(ans));
    for (int i = 1; i <= a[0]; i++) {
        ans[i] = (d * 10 + a[i]) / b;
        d = (d * 10 + a[i]) % b;
    }
    int len = 1;
    while (ans[len] == 0 && len < a[0]) len++;
    if (len > a[0]) {
        cout << 0;
        return;
    }
    for (int i = len; i <= a[0]; i++) cout << ans[i];
}

void print(int a[]) {  // 逆向打印
    for (int i = a[0]; i >= 1; i--) {
        cout << a[i];
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    string s1;
    cin >> s1 >> b;
    init(s1, a);
    div(a, b);
    return 0;
}