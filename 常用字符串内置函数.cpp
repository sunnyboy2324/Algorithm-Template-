#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int n;
    cout << "1.to_string function\nplease input a number:";
    cin >> n;
    cout << "to_string(" << n << "):" <<to_string(n) << '\n'; // 将整数转换为字符串
    cout << "2.find function\nplease input two string:";
    string s1, s2;
    cin >> s1 >> s2;
    cout << "find(" << s2 << " in " << s1 << "):" << s1.find(s2) << '\n'; // 查找子串在母串中的位置，返回值为子串在母串中的起始位置，若未找到则返回string::npos
    cout << "getline function\nplease input a string(can contain space):";
    s1.clear();
    getline(cin, s1);
    cout << "getline(" << s1 << "):" << s1 << '\n'; // 读取一行字符串，包括空格
    cout << "3.substr function\nplease input a string and two number(the first is the start position, the second is the length):";
    int l, r;
    cin >> s1 >> l >> r;
    cout << "substr(" << s1 << ", " << l << ", " << r << "):" << s1.substr(l, r) << '\n'; // 截取子串，返回值为子串
    cout << "4.insert function\nplease input a string and a string(the string to be inserted) and a number(the position to be inserted):";
    string s3;
    cin >> s1 >> s3 >> l;
    cout << "insert(" << s1 << ", " << s3 << ", " << l << "):" << s1.insert(l, s3) << '\n'; // 在指定位置插入字符串，返回值为插入后的字符串
    cout << "5.stoi function\nplease input a string:";
    cin >> s1;
    cout << "stoi(" << s1 << "):" << stoi(s1) << '\n'; // 将字符串转换为整数
    cout << "6.stoll function\nplease input a string:";
    cin >> s1;
    cout << "stoll(" << s1 << "):" << stoll(s1) << '\n'; // 将字符串转换为长整数

    return 0;
}