#include <bits/stdc++.h>
using namespace std;
const int N = 1001;
int dp[N], w[N], v[N], p[N];
int n, m;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    //01背包
    
    // for (int i = 1; i <= n; i++) {
    //     for (int j = m; j >= w[i]; j--) {
    //         dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    //     }
    // }
    

    //完全背包
    
    // for (int i = 1; i <= n; i++) {
    //     for (int j = w[i]; j <= m; j++) {
    //         dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    //     }
    // }
    

    //多重背包
    
    // for (int i = 1; i <= n; i++) {
    //     for (int k = 1; k <= p[i]; k <<= 1) {
    //         int cnt = min(k, p[i] - k + 1);
    //         for (int j = m; j >= cnt * w[i]; j--) {
    //             dp[j] = max(dp[j], dp[j - cnt * w[i]] + cnt * v[i]);
    //         }
    //     }
    // }
    
    //混合背包
     
    // for (int i = 1; i <= n; i++) {
    //     cin >> w[i] >> v[i] >> p[i];
    //     if (p[i] == 0) {
    //         for (int j = w[i]; j <= m; j++) {
    //             dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    //         }
    //     } else {
    //         for (int k = 1; k <= p[i]; k <<= 1) {
    //             int cnt = min(k, p[i] - k + 1);
    //             for (int j = m; j >= cnt * w[i]; j--) {
    //                 dp[j] = max(dp[j], dp[j - cnt * w[i]] + cnt * v[i]);
    //             }
    //         }
    //     }
    // }

    //分组背包
    // for (int i = 1; i <= mx; i++) {
    //     if (cnt[i] == 0) continue;
    //     for (int j = m; j >= 0; j--) {
    //         for (int k = 1; k <= cnt[i]; k++) {
    //             if (j >= w[i][k]) {
    //                 dp[j] = max(dp[j], dp[j - w[i][k]] + v[i][k]);
    //             }
    //         }
    //     }
    // }
    return 0;
}