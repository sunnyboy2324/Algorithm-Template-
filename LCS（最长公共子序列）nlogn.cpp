// 通过将LCS问题转化为LIS问题来解决，仅适合于至少有一个数组中（假定为数组b）的元素互不相同的情况（如：排列）
#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 1;
int a[N], b[N], c[N], dp[N];
map<int, int> pos;
int n;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> b[i];
    for (int i = 1; i <= n; i++) pos[b[i]] = i;
    for (int i = 1; i <= n; i++) {
        if (pos.count(a[i])) c[i] = pos[a[i]];
    }
    int len = 1;
    dp[1] = c[1];
    for (int i = 2; i <= n; i++) {
        if (c[i] > dp[len]) {
            dp[++len] = c[i];
        } else {
            int j = lower_bound(dp + 1, dp + 1 + len, c[i]) - dp;
            dp[j] = c[i];
        }
    }
    cout << len;
    return 0;
}