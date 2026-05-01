#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;  // 定义常量范围

struct node {
    int data;       // 存储区间最大值
    int lazy = 0;   // 懒标记（延迟更新的值）
} tree[N << 2];     // 4倍空间存储线段树

int a[N];

// 构建线段树
void build(int rt, int left, int right) {
    if (left == right) {
        tree[rt].data = a[left];  // 叶子节点
        return;
    }
    int mid = (left + right) >> 1;
    build(rt << 1, left, mid);      // 递归构建左子树
    build(rt << 1 | 1, mid + 1, right);  // 递归构建右子树
    tree[rt].data = max(tree[rt << 1].data, tree[rt << 1 | 1].data);  // 更新当前节点值
}

// 处理懒标记
void pushDown(int rt) {
    if (tree[rt].lazy) {
        // 更新左子树
        tree[rt << 1].data += tree[rt].lazy;
        tree[rt << 1].lazy += tree[rt].lazy;
        // 更新右子树
        tree[rt << 1 | 1].data += tree[rt].lazy;
        tree[rt << 1 | 1].lazy += tree[rt].lazy;
        tree[rt].lazy = 0;  // 清空当前标记
    }
}

// 区间查询
int query(int rt, int left, int right, int ql, int qr) {
    if (ql > right || qr < left) return INT_MIN;  // 区间无交集
    if (ql <= left && qr >= right) return tree[rt].data;  // 完全包含
    
    pushDown(rt);  // 处理懒标记
    int mid = (left + right) >> 1;
    int lmax = query(rt << 1, left, mid, ql, qr);        // 查询左子树
    int rmax = query(rt << 1 | 1, mid + 1, right, ql, qr);  // 查询右子树
    return max(lmax, rmax);
}

// 单点更新
void update(int rt, int left, int right, int idx, int val) {
    if (left == right) {
        tree[rt].data = val;  // 找到目标节点
        return;
    }
    
    pushDown(rt);  // 处理懒标记
    int mid = (left + right) >> 1;
    if (idx <= mid) update(rt << 1, left, mid, idx, val);
    else update(rt << 1 | 1, mid + 1, right, idx, val);
    tree[rt].data = max(tree[rt << 1].data, tree[rt << 1 | 1].data);  // 更新父节点
}

// 区间更新
void updateRange(int rt, int left, int right, int ul, int ur, int val) {
    if (ul > right || ur < left) return;  // 无交集
    if (ul <= left && ur >= right) {
        tree[rt].data += val;  // 更新当前区间
        tree[rt].lazy += val;  // 设置懒标记
        return;
    }
    
    pushDown(rt);  // 处理懒标记
    int mid = (left + right) >> 1;
    updateRange(rt << 1, left, mid, ul, ur, val);      // 更新左子树
    updateRange(rt << 1 | 1, mid + 1, right, ul, ur, val);  // 更新右子树
    tree[rt].data = max(tree[rt << 1].data, tree[rt << 1 | 1].data);  // 更新父节点
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    
    build(1, 1, n);  // 构建线段树（根节点为1，区间[1,n]）
    cout << "max:" << query(1, 1, n, 1, n) << '\n';  // 查询整个区间最大值
    
    return 0;
}