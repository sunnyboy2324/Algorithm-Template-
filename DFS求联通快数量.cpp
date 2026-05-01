#include <bits/stdc++.h>
using namespace std;
const int N = 101;
bool a[N][N];
int val[N][N];
int n, m;
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};
int cnt;
void dfs(int x, int y) {
    if (x < 1 || x > n || y < 1 || y > m) {
        return ;
    }
    val[x][y] = cnt;
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (a[nx][ny] && val[nx][ny] == 0) {
            dfs(nx, ny);
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            char c;
            cin >> c;
            if (c == '1') a[i][j] = true;
            else a[i][j] = false;
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (a[i][j] && val[i][j] == 0) {
                cnt++;
                dfs(i, j);
            }
        }
    }
    cout << cnt;
    return 0;
}