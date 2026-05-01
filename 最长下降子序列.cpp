#include <bits/stdc++.h>
using namespace std;
const int N = 5001;
int n, a[N], dp[N]; // dp[len]表示长度为len的下降子序列的最后一个元素的最大值

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    
    int len = 1;
    dp[1] = a[1];
    for (int i = 2; i <= n; i++) {
        if (a[i] < dp[len]) {
            dp[++len] = a[i]; // 如果a[i]小于dp[len]，则将a[i]作为新的下降子序列的最后一个元素
        } else {
            int j = upper_bound(dp + 1, dp + 1 + len, a[i]) - dp;
            dp[j] = a[i]; // 否则，将a[i]插入到dp数组中，使得dp数组仍然是一个递减序列
        }
    }
    cout << len;
    return 0;
}