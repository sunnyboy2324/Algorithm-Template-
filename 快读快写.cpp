#include <cstdio> 
#include <cctype>       // 用于isdigit函数
using namespace std;

#define int long long   // 所有int类型自动升级为long long，防止溢出

const int BUF_SIZE = 1 << 21;  // 缓冲区大小（2MB，足够处理大部分场景）

// 基于getchar的快读（支持负数）
inline int read1() {
    register int x = 0;  // 用register声明寄存器变量，加速访问
    char ch = getchar(); // 读取第一个字符
    int sign = 1;        // 符号标记（1为正，-1为负）
    
    // 跳过非数字字符（包括可能的负号）
    while (!isdigit(ch)) {
        if (ch == '-') sign = -1;  // 遇到负号标记符号
        ch = getchar();            // 继续读取下一个字符
    }
    
    // 读取连续的数字字符并转换为数值
    while (isdigit(ch)) {
        x = x * 10 + (ch - '0');  // 关键计算：x = 前值*10 + 当前位数值
        ch = getchar();
    }
    return x * sign;  // 返回带符号的最终结果
}

// 基于缓冲区的快读（更快，推荐使用）
char in_buf[BUF_SIZE], *in_p1 = in_buf, *in_p2 = in_buf;  // 输入缓冲区及指针
inline char in_getc() {  // 自定义字符读取函数（带缓冲区）
    // 当缓冲区读完时，从标准输入读取新数据到缓冲区
    if (in_p1 == in_p2) {
        in_p2 = (in_p1 = in_buf) + fread(in_buf, 1, BUF_SIZE, stdin);
        if (in_p1 == in_p2) return EOF;  // 无数据可读时返回EOF
    }
    return *in_p1++;  // 返回当前字符并移动指针
}

inline int read2() {  // 推荐使用的快读函数（基于缓冲区）
    register int x = 0;
    register char ch = in_getc();  // 从缓冲区读取字符
    register int sign = 1;
    
    // 跳过非数字字符（处理符号）
    while (ch < '0' || ch > '9') {
        if (ch == '-') sign = -1;
        ch = in_getc();
    }
    
    // 读取连续数字并转换
    while (ch >= '0' && ch <= '9') {
        x = x * 10 + (ch - '0'); 
    }
    return x * sign;  // 返回带符号的结果
}

// 基于缓冲区的快写（更快，推荐使用）
char out_buf[BUF_SIZE], *out_pp = out_buf;  // 输出缓冲区及指针

inline void out_push(char c) {  // 自定义字符写入函数（带缓冲区）
    if (out_pp - out_buf == BUF_SIZE) {  // 缓冲区已满时
        fwrite(out_buf, 1, BUF_SIZE, stdout);  // 将缓冲区内容写入标准输出
        out_pp = out_buf;  // 重置指针到缓冲区头部
    }
    *out_pp++ = c;  // 将字符存入缓冲区并移动指针
}

inline void write2(int x) {  // 推荐使用的快写函数（基于缓冲区）
    if (x < 0) {  // 处理负数
        out_push('-');
        x = -x;  // 转为正数处理
    }
    
    // 用静态数组暂存数字的每一位（逆序存储）
    static int digits[35];  // 足够存储long long的最大位数（约19位）
    static int top = 0;     // 栈顶指针（静态变量避免重复初始化）
    
    // 提取每一位数字（逆序存入数组）
    do {
        digits[top++] = x % 10;  // 例如123 → 3,2,1
        x /= 10;
    } while (x > 0);
    
    // 逆序输出数组中的数字（恢复正确顺序）
    while (top > 0) {
        out_push(digits[--top] + '0');  // 数字转字符（如3→'3'）
    }
}

// 强制刷新输出缓冲区（确保所有数据写入标准输出）
inline void flush_out() {
    if (out_pp != out_buf) {  // 缓冲区有未写入数据时
        fwrite(out_buf, 1, out_pp - out_buf, stdout);
        out_pp = out_buf;  // 重置指针
    }
}

signed main() {
    int n = read2();  // 使用优化的快读读取整数
    write2(n);        // 使用优化的快写输出整数
    out_push('\n');   // 手动添加换行符（更灵活控制输出格式）
    flush_out();      // 强制刷新缓冲区（确保数据输出）
    return 0;
}