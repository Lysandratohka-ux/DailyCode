/*
01-表达式循环函数    T5  计数器  [改错]  10 分

先保存 x 的旧值再给 x 加一，先给 y 减一再保存。依次输出两个保存值和最终的 x、y。保留自增自减。
输入两个整数 x、y，各在 [-1000,1000]。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
7 2
样例输出
7 1 8 1
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int main() {
    int x, y;
    cin>>x>>y;
    int first=++x;
    int second=y--;
    cout<<first<<" "<<second<<" "<<x<<" "<<y;
    return 0;
}
