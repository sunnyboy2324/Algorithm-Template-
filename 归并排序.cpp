#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 1;
int a[N], b[N];
int n;
void merge(int l, int r) {
    int mid = (l + r) >> 1, i = l, j = mid + 1, idx = l;
    while (i <= mid && j <= r) {
        if (a[i] <= a[j]) b[idx++] = a[i++];
        else b[idx++] = a[j++];
    }
    while (i <= mid) b[idx++] = a[i++];
    while (j <= r) b[idx++] = a[j++];
    for (int i = l; i <= r; i++) a[i] = b[i];
    // for (int i = 1; i <= n; i++) cout << a[i] << ' ';
    // cout << '\n';
}
void merge_sort(int l, int r) {
    if (l == r) {
        return ;
    }
    int mid = (l + r) >> 1;
    merge_sort(l, mid); // 递归左半边
    merge_sort(mid + 1, r); // 递归右半边

    merge(l, r); // 合并序列
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    merge_sort(1, n);
    for (int i = 1; i <= n; i++) cout << a[i] << ' ';
    return 0;
}