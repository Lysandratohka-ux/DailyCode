/*
04-模拟卷A    T5  电阻差值  [改错]  10 分

写函数计算两读数之差的绝对值的一半，保留一位小数。
输入两个整数 x、y，各在 [-1000,1000]。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
7 2
样例输出
2.5
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int half(int x, int y) {
    return abs(x-y)/2;
}
int main() {
    int x, y;
    cin>>x>>y;
    cout<<fixed<<setprecision(1)<<half(x, y);
    return 0;
}
