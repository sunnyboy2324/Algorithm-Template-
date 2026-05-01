#include <bits/stdc++.h>
using namespace std;

bool c[31], a[31], b[31];
int ans[31];
int n;
bool flag = false;

void dfs(int x){
    if (x == n + 1){
        flag = true;
        for (int i = 1; i <= n; i++)
            cout << ans[i] << ' ';
        cout << '\n';
        return ;
    }

    for (int i = 1; i <= n; i++){
        if (c[i] || a[i - x + n] || b[x + i]) continue;
        c[i] = a[i - x + n] = b[x + i] = true;
        ans[x] = i;
        dfs(x + 1);
        c[i] = a[i - x + n] = b[x + i] = false;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n;
    dfs(1);
    if (!flag) cout << "no solute!";

    return 0;
}