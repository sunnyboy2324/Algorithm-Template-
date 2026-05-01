#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 1;

int parent[N];  // 存储每个元素的父节点
int rk[N];      // 存储每个根节点的秩（树的高度）

// 初始化并查集
void init() {
    for (int i = 1; i < N; i++) {
        parent[i] = i;  // 每个元素初始父节点指向自己
        rk[i] = 1;      // 初始秩为0
    }
}

// 查找元素x的根节点（带路径压缩）
int find(int x) {
    if (parent[x] != x)  // 如果不是根节点
        parent[x] = find(parent[x]);  // 递归查找并压缩路径
    return parent[x];
}

// 合并两个元素所在的集合
void unionSet(int x, int y) {
    int rx = find(x), ry = find(y);  // 找到两个根节点
    if (rx == ry) return;            // 已在同一集合
    
    // 按秩合并：将矮树合并到高树下
    if (rk[rx] < rk[ry]) parent[rx] = ry;
    else if (rk[rx] > rk[ry]) parent[ry] = rx;
    else {
        parent[ry] = rx;  // 秩相等时任意合并
        rk[rx]++;         // 合并后秩增加
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    
    init();  // 初始化并查集
    
    unionSet(1, 2);
    unionSet(3, 4);
    cout << (find(1) == find(2) ? "Connected" : "Not connected") << '\n';
    cout << (find(1) == find(3) ? "Connected" : "Not connected") << '\n';
    
    return 0;
}