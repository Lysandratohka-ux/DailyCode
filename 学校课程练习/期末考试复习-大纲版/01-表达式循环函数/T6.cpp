/*
01-表达式循环函数    T6  值传递  [改错]  10 分

去掉函数声明的默认值，修正调用和返回逻辑。先输出原 x，再输出把 x 增加 y 后的值。
输入两个整数 x、y，各在 [-1000,1000]。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 3 处预设错误。保留原程序结构，修正错误。

样例输入
7 2
样例输出
7 9
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int adjust(int, int=0);
int main() {
    int x, y;
    cin>>x>>y;
    int result=adjust(x);
    cout<<x<<" "<<result;
    return 0;
}
int adjust(int v, int delta) {
    v+=delta;
    return delta;
}
