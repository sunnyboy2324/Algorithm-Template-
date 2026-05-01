#include <bits/stdc++.h>
using namespace std;
const int N = 5001;
int n, m, dist[N][N];

struct Node {
    int f, g, h;  // f=g+h，g是起点到当前点的实际代价，h是当前点到终点的估计代价
    int x;        // 节点坐标
    bool operator<(const Node& other) const {
        return f > other.f;  // 用于优先队列，f值小的优先
    }
};

int astar(int start, int end) {
    vector<bool> vis(n + 1, false);  // 记录节点是否被访问过
    vector<int> minDist(n + 1, INT_MAX);  // 记录到每个节点的最短距离
    priority_queue<Node> open;  // 开放列表
    
    // 初始化起始节点
    Node first = {0, 0, 0, start};
    first.h = abs(start - end);  // 使用曼哈顿距离作为启发函数
    first.f = first.g + first.h;
    open.push(first);
    minDist[start] = 0;
    
    while (!open.empty()) {
        Node cur = open.top();
        open.pop();
        
        // 到达目标
        if (cur.x == end) {
            return cur.g;
        }
        
        if (vis[cur.x]) continue;
        vis[cur.x] = true;
        
        // 遍历所有相邻节点
        for (int i = 1; i <= n; i++) {
            if (dist[cur.x][i] > 0 && !vis[i]) {
                int newG = cur.g + dist[cur.x][i];
                if (newG < minDist[i]) {
                    minDist[i] = newG;
                    Node t;
                    t.g = newG;
                    t.h = abs(i - end);
                    t.f = t.g + t.h;
                    t.x = i;
                    open.push(t);
                }
            }
        }
    }
    return INT_MAX;  // 未找到路径
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        dist[u][v] = w;
        dist[v][u] = w;
        // 有向图
        // dist[u][v] = w;
    }
    int start, end;
    cin >> start >> end;
    cout << astar(start, end);
    return 0;
}