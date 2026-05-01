#include <bits/stdc++.h>
using namespace std;
const int N = 10001;
int graph[N][N];
int deg[N]; // deg[i]表示节点i的度数（邻接节点数量）
bool vis[N];

bool check(int start, int end) {
    if (start == end) return true;

    memset(vis, false, sizeof(vis));

    queue<int> q;
    q.push(start);
    vis[start] = true;
    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int i = 1; i <= deg[cur]; i++) {
            int t = graph[cur][i];
            if (!vis[t]) {
                if (t == end) return true;
                vis[t] = true;
                q.push(t);
            }
        }
    }

    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int n, m; // n为节点数，m为边数
    cin >> n >> m;

    memset(deg, 0, sizeof(deg));

    for (int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        // 无向图
        // graph[u][++deg[u]] = v;
        // graph[v][++deg[v]] = u;
        graph[u][++deg[u]] = v;
    }

    int start, end;
    cin >> start >> end;
    cout << (check(start, end) ? "YES" : "NO");
    return 0;
}
