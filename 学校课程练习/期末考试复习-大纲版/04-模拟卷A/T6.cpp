/*
04-模拟卷A    T6  均值以上  [改错]  10 分

输出严格大于平均数的元素个数。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
1
0
样例输出
0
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
    int s=0, k=0;
    for (int i=0; i<n-1; i++)s+=a[i];
    for (int i=0; i<n; i++)if (a[i]*n>=s)k++;
    cout<<k;
    return 0;
}
