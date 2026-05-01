#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int a[N], b[N], c[N];

void init(string s, int a[]) {  // 逆向存储
    int len = s.size();
    a[0] = len;
    for (int i = 0; i < len; i++)
        a[len - i] = s[i] - '0';
}

void mul(int a[], int b[]) {  // 高精度乘法
    memset(c, 0, sizeof(c));
    for (int i = 1; i <= a[0]; i++) {
        for (int j = 1; j <= b[0]; j++) {
            c[i + j - 1] += a[i] * b[j];
        }
    }
    int len = a[0] + b[0];
    for (int i = 1; i <= len; i++) {
        c[i + 1] += c[i] / 10;
        c[i] %= 10;
    }
    while (c[len] == 0 && len > 1) len--;
    c[0] = len;
}

void print(int a[]) {  // 逆向打印
    for (int i = a[0]; i >= 1; i--) {
        cout << a[i];
    }
}

int main() {
    string s1, s2;
    cin >> s1 >> s2;
    init(s1, a);
    init(s2, b);
    mul(a, b);
    print(c);
    return 0;
}