/*
05-模拟卷B    T5  区间计数  [改错]  10 分

输出 x、y 中落在 (0,100] 内的个数。
输入两个整数 x、y，各在 [-1000,1000]。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
0 0
样例输出
0
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int check(int t) {
    return t>=0&&t<100;
}
int main() {
    int x, y;
    cin>>x>>y;
    cout<<check(x)+check(y);
    return 0;
}
