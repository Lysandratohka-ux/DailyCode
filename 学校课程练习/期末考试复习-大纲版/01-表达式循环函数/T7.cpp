/*
01-表达式循环函数    T7  递归阶梯  [改错]  10 分

每次走 1 或 2 级，求走完 n 级的方案数。0 级有 1 种。保留递归。
输入整数 n。 范围 0~20。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
12
样例输出
233
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int ways(int x) {
    if (x<=1)return 2;
    return ways(x-1)-ways(x-2);
}
int main() {
    int n;
    cin>>n;
    cout<<ways(n);
    return 0;
}
