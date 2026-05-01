#include <bits/stdc++.h>
using namespace std;
#define int long long
stack<double> num;
stack<char> op;
unordered_map<char, int> pr = {{'+', 1}, {'-', 1}, {'*', 2}, {'/', 2}, {'(', 0}, {')', 0}};

void eval() {
    char c = op.top();
    op.pop();
    double b = num.top();
    num.pop();
    double a = num.top();
    num.pop();
    if (c == '+') num.push(a + b);
    else if (c == '-') num.push(a - b);
    else if (c == '*') num.push(a * b);
    else if (c == '/') {
        if (b == 0) {
            cout << "error";
            exit(0);
        }
        num.push(a / b);
    } 
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    string s;
    cin >> s;
    int i = 0;
    while (i < s.size()) {
        if (isdigit(s[i])) {
            int x = 0;
            while (i < s.size() && isdigit(s[i])) {
                x = x * 10 + (s[i] - '0');
                i++;
            }
            num.push(x);
        } else if (s[i] == '-' && (i == 0 || s[i - 1] == '(')) {
            num.push(0);
            op.push('-');
            i++;
        } else if (s[i] == '(') {
            op.push(s[i]);
            i++;
        } else if (s[i] == ')') {
            while (!op.empty() && op.top() != '(') eval();
            op.pop();
            i++;
        } else {
            while (!op.empty() && pr[op.top()] >= pr[s[i]]) eval();
            op.push(s[i]);
            i++;
        }
    }
    while (!op.empty()) eval();
    printf("%.3lf", num.top());
    return 0;
}