#include <bits/stdc++.h>
using namespace std;

void hanoi(int n, char start, char end, char middle) {
    if (n == 0) return;
    hanoi(n - 1, start, middle, end);
    printf("%c->%d->%c\n", start, n, end); //每次移动的记录为例如 a->3->b 的形式，即把编号为3的盘子从a杆移至b杆。
    hanoi(n - 1, middle, end, start);
}

int main() {
    int n;
    char start, middle, end;
    cin >> n >> start >> middle >> end;
    hanoi(n, start, middle, end);
    return 0;
}