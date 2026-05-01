#include <bits/stdc++.h>
using namespace std;
const int N = 1001;
int a[N][N], sum[N][N];
int n, m;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j];
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            sum[i][j] = a[i][j] + sum[i - 1][j] + sum[i][j - 1] - sum[i - 1][j - 1];
        }
    }
    int xa, ya, xb, yb;
    cin >> xa >> ya >> xb >> yb;
    // 求出 (xa, ya) 到 (xb, yb) 的和
    cout << sum[xb][yb] - sum[xa - 1][yb] - sum[xb][ya - 1] + sum[xa - 1][ya - 1] << '\n';
    return 0;
}