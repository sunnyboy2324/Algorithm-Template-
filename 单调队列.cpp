#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 1;
int a[N];
int n, k;
deque<int> dq;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    
    cin >> n >> k;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) {
        while (!dq.empty() && a[dq.back()] >= a[i]) dq.pop_back();
        while (!dq.empty() && dq.front() <= i - k) dq.pop_front();
        dq.push_back(i);
        if (i >= k) cout << a[dq.front()] << ' ';
    }
    cout << '\n';
    dq.clear();
    for (int i = 1; i <= n; i++) {
        while (!dq.empty() && a[dq.back()] <= a[i]) dq.pop_back();
        while (!dq.empty() && dq.front() <= i - k) dq.pop_front();
        dq.push_back(i);
        if (i >= k) cout << a[dq.front()] << ' ';
    }
    return 0;
}