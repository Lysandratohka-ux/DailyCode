/*
01-指针与引用专项    T3  最后一个负数    填空题  7 分

函数返回最后一个负数的地址，输出其下标。不存在输出 -1。
输入 n 和 n 个整数，1≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
6
3 -2 0 3 3 -2
样例输出
5
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void show(int *a, int n){
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
}
int* last(int *a, int n){
    for(int *p=a+n;p!=a;){
        __1__;
        if(*p<0)return __2__;
    }
    return nullptr;
}
int main(){
    int n, a[100];
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i];
    int *p=last(a, n);
    cout<<(p?p-a:-1);
    return 0;
}
