/*
03-综合专项    T5  静态计数    改错题  9 分

每读到正数累计一次。输出每个位置为止累计的正数个数。
输入 n 和 n 个整数，1≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
6
3 -2 0 3 3 -2
样例输出
1 1 1 2 3 3
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void show(int *a, int n){
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
}
int tick(int x){
    int c=0;
    if(x>=0)c++;
    return c;
}
int main(){
    int n, a[100];
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++)cout<<tick(a[i])<<" ";
    return 0;
}
