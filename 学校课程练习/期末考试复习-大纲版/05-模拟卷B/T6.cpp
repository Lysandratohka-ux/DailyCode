/*
05-模拟卷B    T6  第一次出现  [改错]  10 分

找第一个等于末项的元素，输出其下标。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
6
3 -2 0 3 3 -2
样例输出
1
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int locate(int a[], int n) {
    for (int i=1; i<n; i++)if (a[i]==a[0])return i;
    return -1;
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
