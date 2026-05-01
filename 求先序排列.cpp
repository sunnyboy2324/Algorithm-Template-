#include <bits/stdc++.h>
using namespace std;
void dfs(string mid, string succ) {
    if (succ.size() == 0) return ;
    int len = succ.size();
    char c = succ[len - 1];
    int idx = mid.find(c);
    cout << c;
    dfs(mid.substr(0, idx), succ.substr(0, idx)); // 递归左子树
    dfs(mid.substr(idx + 1), succ.substr(idx, len - 1 - idx)); // 递归右子树
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    string mid, succ;
    cin >> mid >> succ;
    dfs(mid, succ);
    return 0;
}