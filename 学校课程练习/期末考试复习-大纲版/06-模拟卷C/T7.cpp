/*
06-模拟卷C    T7  列最小值之和  [改错]  10 分

求每列最小值之和。
输入行数 r 和列数 c（各 1~10），然后 r 行各 c 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
2 3
1 2 3
4 5 6
样例输出
6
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
    int s=0;
    for (int j=0; j<c; j++) {
        int m=0;
        for (int i=1; i<c; i++)m=min(m, a[i][j]);
        s+=m;
    }
    cout<<s;
    return 0;
}
