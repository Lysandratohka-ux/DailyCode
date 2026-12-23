/*
02-数组与指针    T5  最大值下标  [改错]  10 分

用函数返回最后一个最大值的下标。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
6
3 -2 0 3 3 -2
样例输出
4
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int locate(int a[], int n) {
    int k=0;
    for (int i=1; i<n-1; i++)if (a[i]>a[k])k=i;
    return k;
}
int main() {
    int n, a[100]={
        0
    }
    ;
    cin>>n;
    for (int i=0; i<n; i++)cin>>a[i];
    cout<<locate(a, n);
    return 0;
}
