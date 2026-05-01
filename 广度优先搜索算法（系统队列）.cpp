#include <bits/stdc++.h>
using namespace std;
/*
S....
..##.
..##.
####E
求S到E的最短路
*/
struct Node {
    int x;
    int y;
    int step;
};

const int N = 5000;
bool vis[N][N];
int sx, sy, ex, ey, n, m;
queue<Node> q;
int dx[4] = {0, 0, 1, -1};
int dy[4] = {1, -1, 0, 0};
char g[N][N]; //存放地图

int bfs() {
    q.push({sx, sy, 0});
    vis[sx][sy] = true;
    while (q.size()) {
        auto it = q.front();
        q.pop();
        int x = it.x, y = it.y, step = it.step;
        if (x == ex && y == ey) return step;
        for (int i = 0; i < 4; i++) {
            int xx = x + dx[i];
            int yy = y + dy[i];
            if (xx < 1 || xx > n || yy < 1 || yy > m) continue;
            if (vis[xx][yy]) continue;
            if (g[xx][yy] == '#') continue;
            vis[xx][yy] = true;
            q.push({xx, yy, step + 1});
        } 
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> g[i][j];
            if (g[i][j] == 'S') sx = i, sy = j;
            if (g[i][j] == 'E') ex = i, ey = j;
        }
    }
    cout << bfs();
    return 0;
}