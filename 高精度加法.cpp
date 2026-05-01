#include <bits/stdc++.h>
using namespace std;
const int N = 1001;
string s1, s2;
int a[N], b[N], c[N];
void init(string s, int a[]) {  // 逆向存储
    int len = s.size();
    a[0] = len;
    for (int i = 0; i < len; i++)
        a[len - i] = s[i] - '0';
}
void add(int a[], int b[]) {  // 高精度加法
    int len = max(a[0], b[0]);
    c[0] = len + 1;
    for (int i = 1; i <= len; i++) {
        c[i] += a[i] + b[i];
        c[i + 1] += c[i] / 10;
        c[i] %= 10;
    }
    while (c[0] > 1 && c[c[0]] == 0) c[0]--;
}
void print(int a[]) {  // 逆向打印
    for (int i = a[0]; i >= 1; i--) {
        cout << a[i];
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> s1 >> s2;
    int len_s1 = s1.size(), len_s2 = s2.size();
    init(s1, a);
    init(s2, b);
    add(a, b);
    print(c);
    return 0;
}