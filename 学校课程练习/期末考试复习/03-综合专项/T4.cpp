/*
03-综合专项    T4  副对角线    填空题  7 分

输出方阵副对角线元素和。
输入 n（1~10），再输入 n 行 n 列的整数方阵，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
3
1 2 3
4 5 6
7 8 9
样例输出
15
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
    int sum=0;
    for(int i=0;i<n;i++)sum+=a[i][__1__];
    cout<<sum;
    return 0;
}
