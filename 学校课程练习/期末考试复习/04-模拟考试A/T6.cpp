/*
04-模拟考试A    T6  冒泡排序    改错题  9 分

把数组按升序输出，保留重复。
输入 n 和 n 个整数，1≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
6
3 -2 0 3 3 -2
样例输出
-2 -2 0 3 3 3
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
    for(int i=0;i<n-1;i++)for(int j=0;j<n-i;j++)if(a[j]<a[j+1])swap(a[j], a[j+1]);
    show(a, n);
    return 0;
}
