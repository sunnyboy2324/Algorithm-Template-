#include <bits/stdc++.h>
using namespace std;
void dfs(string pre, string mid) {
    if (pre.size() == 0) return ;
    char c = pre[0];
    int idx = mid.find(c);
    dfs(pre.substr(1, idx), mid.substr(0, idx)); // 递归左子树
    dfs(pre.substr(idx + 1), mid.substr(idx + 1)); // 递归右子树
    cout << c;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    string pre, mid;
    cin >> mid >> pre;
    dfs(pre, mid);
    return 0;
}