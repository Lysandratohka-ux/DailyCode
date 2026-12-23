/*
02-数组与指针    T4  正负统计  [填空]  10 分

用两个指针参数返回正数个数和负数个数，依次输出。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
6
3 -2 0 3 3 -2
样例输出
3 2
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

void countSign(int a[], int n, int *p, int *q) {
    for (int i=0; i<n; i++) {
        if (a[i]>0)/*填空1*/((void)0);
        if (a[i]<0)/*填空2*/((void)0);
    }
}
int main() {
    int n, a[100]={
        0
    }
    ;
    cin>>n;
    for (int i=0; i<n; i++)cin>>a[i];
    int x=0, y=0;
    countSign(a, n, &x, &y);
    cout<<x<<" "<<y;
    return 0;
}
