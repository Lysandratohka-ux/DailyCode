/*
07-模拟卷D    T6  连续分组  [改错]  10 分

相邻且相同的数算一组。输出组数和每组第一个数。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
6
3 -2 0 3 3 -2
样例输出
5 3 -2 0 3 -2
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int main() {
    int n, a[100]={
        0
    }
    ;
    cin>>n;
    for (int i=0; i<n; i++)cin>>a[i];
    int b[100]={
        0
    }
    , k=0;
    b[0]=a[0];
    for (int i=1; i<n; i++)if (a[i]==a[i-1])b[k++]=a[i];
    cout<<k;
    for (int i=0; i<k; i++)cout<<" "<<b[i];
    return 0;
}
