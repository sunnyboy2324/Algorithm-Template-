#include <bits/stdc++.h>
using namespace std;
const int N = 5001;
int n, a[N], dp[N]; // dp[len]表示长度为len的上升子序列的最后一个元素的最小值

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];

    int len = 1;
    dp[1] = a[1];
    for (int i = 2; i <= n; i++) {
        if (a[i] > dp[len]) {
            dp[++len] = a[i]; // 如果a[i]大于dp[len]，则可以扩展一个上升子序列
        } else {
            int j = lower_bound(dp + 1, dp + 1 + len, a[i]) - dp;
            dp[j] = a[i]; // 否则，更新dp[j]为a[i]，保证dp数组中的元素是递增的
        }
    }
    cout << len;
    return 0;
}