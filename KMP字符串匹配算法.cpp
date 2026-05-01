#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;

char str[N], patt[N];
int nxt[N]; // next数组

// 构建next数组
void build_next(char patt[], int nxt[], int m) {
    nxt[0] = 0; // 第一个字符的next值为0
    int j = 0; // 前缀指针
    for (int i = 1; i < m; i++) {
        // 当字符不匹配时，回退到前一个匹配位置
        while (j > 0 && patt[i] != patt[j]) j = nxt[j - 1];
        // 字符匹配，指针后移
        if (patt[i] == patt[j]) j++;
        nxt[i] = j; // 记录当前位置的最长公共前后缀长度
    }
}

// KMP字符串匹配算法
int kmp(char str[], char patt[], int nxt[], int n, int m) {
    if (m == 0) return 0; // 空模式串直接匹配成功
    int i = 0; // 主串中的指针
    int j = 0; // 子串中的指针
    while (i < n) {
        if (str[i] == patt[j]) i++, j++;
        else if (j > 0) j = nxt[j - 1];
        else i++;
        if (j == m) { // 匹配成功
            return i - j; // 返回匹配起始位置
        }
    }
    
    return -1; // 匹配失败
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    
    // 输入主串
    cin >> str;
    // 输入模式串
    cin >> patt;
    
    int n = strlen(str);
    int m = strlen(patt);
    
    // 构建next数组
    build_next(patt, nxt, m);
    
    // 执行KMP搜索
    int pos = kmp(str, patt, nxt, n, m);
    
    if (pos != -1) {
        cout << "success: " << pos << '\n';
        cout << "contect: ";
        for (int i = 0; i < m; i++) {
            cout << str[pos + i];
        }
    } else {
        cout << "fail!\n";
    }
    
    return 0;
}