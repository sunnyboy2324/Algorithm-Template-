#include <bits/stdc++.h>
using namespace std;

vector<string> grayCode(int n) {
    if (n == 0) return {"0"};
    if (n == 1) return {"0", "1"};

    vector<string> prev = grayCode(n - 1);
    vector<string> res;
    for (string s : prev) {
        res.push_back("0" + s);
    }
    for (int i = prev.size() - 1; i >= 0; i--) {
        res.push_back("1" + prev[i]);
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int n;
    cin >> n;
    vector<string> result = grayCode(n);
    for (string s : result) {
        cout << s << ' ';
    }
    return 0;
}