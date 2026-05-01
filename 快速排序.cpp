#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 1;
int a[N];
void quick_sort(int l, int r) {
    if (l >= r) return ;
    int i = l, j = r;
    int mid = a[(l + r) >> 1];

    //调整区间
    while (i <= j) {
        while (a[i] < mid) i++; //向前移动
        while (a[j] > mid) j--; //向后移动

        if (i <= j) {
            swap(a[i], a[j]);
            i++;
            j--;
        }
    }

    //递归调用
    quick_sort(l, j);
    quick_sort(i, r);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    quick_sort(1, n);
    for (int i = 1; i <= n; i++) cout << a[i] << ' ';
    return 0;
}