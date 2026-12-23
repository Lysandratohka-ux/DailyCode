/*
06-模拟卷C    T6  删去零  [改错]  10 分

原地删去所有零，输出剩余个数和剩余元素，顺序不变。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
6
3 -2 0 3 3 -2
样例输出
5 3 -2 3 3 -2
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
    int k=0;
    for (int i=0; i<n-1; i++)if (a[i]>0)a[k++]=a[i];
    cout<<k;
    for (int i=0; i<k; i++)cout<<" "<<a[i];
    return 0;
}
