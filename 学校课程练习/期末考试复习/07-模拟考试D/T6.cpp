/*
07-模拟考试D    T6  矩阵对称    改错题  9 分

关于主对角线对称输出 1，否则输出 0。
输入 n（1~10），再输入 n 行 n 列的整数方阵，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
3
1 2 3
4 5 6
7 8 9
样例输出
0
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    int n, a[10][10];
    cin>>n;
    for(int i=0;i<n;i++)for(int j=0;j<n;j++)cin>>a[i][j];
    bool ok=false;
    for(int i=0;i<n;i++)for(int j=0;j<i;j++)if(a[i][j]==a[j][i])ok=false;
    cout<<ok;
    return 0;
}
