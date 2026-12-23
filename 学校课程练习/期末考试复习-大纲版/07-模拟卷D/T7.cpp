/*
07-模拟卷D    T7  矩阵最大位置  [改错]  10 分

输出最大值及其所在行、列下标。并列时先选行号小者，再选列号小者。
输入行数 r 和列数 c（各 1~10），然后 r 行各 c 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
2 3
1 2 3
4 5 6
样例输出
6 1 2
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int main() {
    int r, c, a[10][10]={
        0
    }
    ;
    cin>>r>>c;
    for (int i=0; i<r; i++)for (int j=0; j<c; j++)cin>>a[i][j];
    int x=0, y=0;
    for (int i=0; i<r; i++)for (int j=0; j<r; j++)if (a[i][j]>=a[x][y]) {
        x=i;
        y=j;
    }
    cout<<a[x][y]<<" "<<x<<" "<<y;
    return 0;
}
