/*
01-指针与引用专项    T4  二级指针选最大    填空题  7 分

通过二级指针带回第一个最大元素的地址，输出下标和值。
输入 n 和 n 个整数，1≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
6
3 -2 0 3 3 -2
样例输出
0 3
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void show(int *a, int n){
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
}
void pick(int *a, int n, int **out){
    *out=a;
    for(int i=1;i<n;i++)if(a[i]>__1__)*out=a+i;
}
int main(){
    int n, a[100];
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i];
    int *p;
    pick(a, n, __2__);
    cout<<p-a<<" "<<*p;
    return 0;
}
