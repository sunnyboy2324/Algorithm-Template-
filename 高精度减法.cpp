#include <bits/stdc++.h>
using namespace std;
const int N = 20001;
int a[N], b[N], c[N];

void init(string s, int a[]) {  // 逆向存储
    int len = s.size();
    a[0] = len;
    for (int i = 0; i < len; i++)
        a[len - i] = s[i] - '0';
}

int cmp(int a[], int b[]) {  // 比较大小
    if (a[0] != b[0])
        return a[0] > b[0] ? 1 : -1;
    for (int i = a[0]; i >= 1; i--) {
        if (a[i] != b[i]) {
            return a[i] > b[i] ? 1 : -1;
        }
    }
    return 0;
}

void sub(int a[], int b[]) {  // 高精度减法
    int ta[N], tb[N];
    memcpy(ta, a, sizeof(ta));
    memcpy(tb, b, sizeof(tb));

    if (cmp(ta, tb) == -1) {
        cout << '-';
        swap(ta, tb);
    }
    if (!cmp(ta, tb)) {
        c[0] = 1;
        c[1] = 0;
        return;
    }

    int carry = 0;
    c[0] = ta[0];
    for (int i = 1; i <= ta[0]; i++) {
        int t = (i <= tb[0]) ? tb[i] : 0;
        int d = ta[i] - carry - t;
        if (d < 0) {
            d += 10;
            carry = 1;
        } else
            carry = 0;
        c[i] = d;
    }
    while (c[0] > 1 && c[c[0]] == 0) c[0]--;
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
    sub(a, b);
    print(c);
    return 0;
}