/*
02-数组与指针    T2  双向扫描  [填空]  10 分

用指针判断数组是否回文，是输出 1，否则 0。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
6
3 -2 0 3 3 -2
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
    int *p=a, *q=/*填空1*/(a);
    while (p<q && /*填空2*/(0)) {
        ++p;
        --q;
    }
    cout<<(p>=q);
    return 0;
}
