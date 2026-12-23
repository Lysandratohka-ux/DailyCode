/*
02-数组与指针    T7  相邻差  [改错]  10 分

返回相邻两项差的绝对值的最大值，只有一个数时为 0。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
6
3 -2 0 3 3 -2
样例输出
5
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int gap(int a[], int n) {
    int ans=0;
    for (int i=1; i<n-1; i++) {
        int d=a[i]-a[i-1];
        if (d>ans)ans=d;
    }
    return ans;
}
int main() {
    int n, a[100]={
        0
    }
    ;
    cin>>n;
    for (int i=0; i<n; i++)cin>>a[i];
    cout<<gap(a, n);
    return 0;
}
