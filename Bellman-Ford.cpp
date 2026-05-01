/*
给定一个n个点m条边的有向图，图中可能存在重边和自环，边权可能为负数
求出从1号点到n号点的最多经过k条边的最短距离，如果无法从1号点走到n号点，输出"impossible"
*/
#include <bits/stdc++.h>
using namespace std;

const int N = 501, M = 10001;
int n, m, k;
int dist[N];
int backup[N];
// 存放点和权重的结构体
struct Edge {
    int a;
    int b;
    int w;
} edges[M];

void bellman_ford() {
    // 初始化环节
    memset(dist, 0x3f, sizeof(dist));
    dist[1] = 0;
    // 迭代k条边
    for (int i = 0; i < k; i++) {
        // 备份
        memcpy(backup, dist, sizeof(dist));
        // 处理每条边上存在的最短路
        for (int j = 0; j < m; j++) {
            // 获取每个点的信息
            int a = edges[j].a, b = edges[j].b, w = edges[j].w;
            // 找最短路径
            dist[b] = min(dist[b], backup[a] + w);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m >> k;
    // 建图
    for (int i = 0; i < m; i++) {
        int a, b, w;
        cin >> a >> b >> w;
        edges[i] = {a, b, w};
    }
    // 调用函数
    bellman_ford();
    if (dist[n] > 0x3f3f3f3f / 2)
        puts("impossible");
    else {
        for (int i = 1; i <= n; i++) cout << dist[i] << ' ';
    }
    return 0;
}