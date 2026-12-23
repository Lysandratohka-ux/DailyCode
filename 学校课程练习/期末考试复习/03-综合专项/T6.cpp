/*
03-综合专项    T6  最大值位置    改错题  9 分

输出最后一个最大值的下标。
输入 n 和 n 个整数，1≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
6
3 -2 0 3 3 -2
样例输出
4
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
    int pos=1;
    for(int i=1;i<n;i++)if(a[i]>a[pos])pos=i;
    cout<<pos;
    return 0;
}
