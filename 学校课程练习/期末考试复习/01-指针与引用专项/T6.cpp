/*
01-指针与引用专项    T6  动态副本    改错题  9 分

用动态数组保存每项的平方并输出，正确释放空间。
输入 n 和 n 个整数，1≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 3 处预设错误，请修复，保留原算法与接口用途。

样例输入
6
3 -2 0 3 3 -2
样例输出
9 4 0 9 9 4
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void show(int *a, int n){
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
}
int main(){
    int n, a[100];
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i];
    int *b=new int[n-1];
    for(int i=0;i<n;i++)b[i]=a[i]+a[i];
    show(b, n);
    delete b;
    return 0;
}
