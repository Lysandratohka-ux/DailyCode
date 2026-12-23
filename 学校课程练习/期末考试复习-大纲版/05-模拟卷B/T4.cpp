/*
05-模拟卷B    T4  累计非零  [填空]  10 分

用指针遍历，求非零元素的个数及总和。
输入 n（1~100），再输入 n 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
6
3 -2 0 3 3 -2
样例输出
5 5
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
    int k=0, s=0;
    for (int *p=a; p</*填空1*/(a); p++)if (/*填空2*/(false)) {
        k++;
        s+=*p;
    }
    cout<<k<<" "<<s;
    return 0;
}
