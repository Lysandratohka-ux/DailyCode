/*
01-指针与引用专项    T5  去掉负数    改错题  9 分

原地保留所有非负数，输出新长度和保留的数。
输入 n 和 n 个整数，1≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
6
3 -2 0 3 3 -2
样例输出
4 3 0 3 3
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void show(int *a, int n){
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
}
void keep(int *a, int n){
    int k=0;
    for(int i=0;i<n;i++)if(a[i]>0)a[k++]=a[i];
    n=k;
}
int main(){
    int n, a[100];
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i];
    keep(a, n);
    cout<<n<<" ";
    show(a, n);
    return 0;
}
