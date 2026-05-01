#include <bits/stdc++.h>
using namespace std;
const int N = 105; 

struct Edge {
    int to;
    int w;
    bool operator < (const Edge& e) const {
        return w > e.w;
    }
};

int n, m, s;
int dist[N];        // dist[i]起点到i的最短距离
bool vis[N];       // 标记是否已找到最短路径
vector<Edge> e[N]; // 邻接表存储图，e[i]存储节点i的所有出边

void dijkstra(int start) {
    memset(dist, 0x3f, sizeof(dist));
    memset(vis, false, sizeof(vis));
    dist[start] = 0;  // 起点到自身的距离为0
    
    // 使用优先队列优化，存储 {距离, 节点编号}
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, start});
    
    while (!pq.empty()) {
        // 取出距离最小的节点
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        
        if (vis[u]) continue;
        vis[u] = true;
        
        // 遍历当前节点的所有邻居
        for (auto it : e[u]) {
            int v = it.to;
            int w = it.w;
            
            // 如果可以更新更短距离
            if (!vis[v] && dist[v] > d + w) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    
    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        e[u].push_back({v, w});
    }
    cin >> s;
    
    dijkstra(s);
    
    for (int i = 1; i <= n; i++) cout << dist[i] << ' ';
    return 0;
}