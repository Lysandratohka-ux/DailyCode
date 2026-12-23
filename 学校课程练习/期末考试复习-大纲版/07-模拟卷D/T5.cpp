/*
07-模拟卷D    T5  符号相反  [改错]  10 分

两数一正一负才返回 1，其余返回 0。
输入两个整数 x、y，各在 [-1000,1000]。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
1 0
样例输出
0
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

bool opposite(int x, int y) {
    return (x>0&&y<=0)||(x<0&&y>=0);
}
int main() {
    int x, y;
    cin>>x>>y;
    cout<<opposite(x, y);
    return 0;
}
