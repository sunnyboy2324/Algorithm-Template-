#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 1;
int q[N], head, tail, target;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    q[++tail] = 1;
    head = 0, tail = 1;
    do {
        head++;
        int u = q[head];
        int v = 2 * u;
        if (v == target) {
            cout << "Find!";
            break;
        }
        if (vis[v] == 0)
            q[++tail] = v;
        v = 2 * u + 1;
        if (v == target) {
            cout << "Find!";
            break;
        }
        if (vis[v] == 0)
            q[++tail] = v;
    } while (head < tail) ;
    return 0;
}
/* 
    1
   / \
  2   3
 / \ / \
4  56   7

*/ 