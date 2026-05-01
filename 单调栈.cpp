//输出数列中第i个元素之后第一个大于ai的元素的下标
#include <bits/stdc++.h>
using namespace std;
const int N = 3e6 + 1;
stack<int> st;
int a[N];
int n;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) {
        while (!st.empty() && a[st.top()] <= a[i]) st.pop();
        cout << a[st.empty() ? 0 : st.top()] << ' ';
        st.push(i);
    }
    return 0;
}