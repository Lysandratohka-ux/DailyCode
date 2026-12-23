/*
02-数组与指针    T1  首个负数  [填空]  10 分

用指针找到首个负数，输出下标，没有输出 -1。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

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

int main() {
    int n, a[100]={
        0
    }
    ;
    cin>>n;
    for (int i=0; i<n; i++)cin>>a[i];
    int *p=a;
    while (p<a+n && /*填空1*/(0))++p;
    cout<<(p==a+n?-1:/*填空2*/(0));
    return 0;
}
