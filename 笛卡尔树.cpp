#include<bits/stdc++.h>
using namespace std;
const int N = 50001;

struct Node {
    int k; // 关键字
    int v; // 优先级/权值
    int id;
} a[N];

struct TreeNode {
    int fa;
    int l;
    int r;
} tree[N];

stack<int> st;

bool cmp(Node x1, Node x2) {
    return x1.k < x2.k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].k >> a[i].v;
        a[i].id = i;
    }
    
    sort(a + 1, a + 1 + n, cmp);
    
    for (int i = 1; i <= n; i++) {
        int id = a[i].id, t = 0;
        while (!st.empty() && a[i].v < a[st.top()].v) {
            t = st.top();
            st.pop();
        }
        if (!st.empty()) {
            int root = a[st.top()].id;
            tree[root].r = id;
            tree[id].fa = root;
        }
        if (t) {
            int lc = a[t].id;
            tree[id].l = lc;
            tree[lc].fa = id;
        }
        st.push(i);
    }
    
    for (int i = 1; i <= n; i++) cout << tree[i].fa << ' ' << tree[i].l << ' ' << tree[i].r << '\n';
    
    return 0;
}