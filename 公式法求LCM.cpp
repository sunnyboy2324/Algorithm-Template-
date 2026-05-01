#include <bits/stdc++.h>
using namespace std;

// 计算最大公约数（GCD）的函数
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// 计算最小公倍数（LCM）的函数
long long lcm(long long m, long long n) {
    return m / gcd(m, n) * n;  // 先除后乘，避免溢出
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    long long m, n;
    cin >> m >> n;
    cout << lcm(m, n);
    return 0;
}