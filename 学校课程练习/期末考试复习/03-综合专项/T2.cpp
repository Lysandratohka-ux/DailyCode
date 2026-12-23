/*
03-综合专项    T2  递归逆序    填空题  7 分

递归逆序输出数组。
输入 n 和 n 个整数，1≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
6
3 -2 0 3 3 -2
样例输出
-2 3 3 0 -2 3
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void show(int *a, int n){
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
}
void go(int *p, int n){
    if(__1__)return;
    go(__2__, n-1);
    cout<<*p<<" ";
}
int main(){
    int n, a[100];
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i];
    go(a, n);
    return 0;
}
