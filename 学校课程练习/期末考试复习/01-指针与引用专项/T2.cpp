/*
01-指针与引用专项    T2  双结果    填空题  7 分

用引用同时返回最小值和最大值，依次输出。
输入 n 和 n 个整数，1≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
6
3 -2 0 3 3 -2
样例输出
-2 3
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void show(int *a, int n){
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
}
void rangeOf(int *a, int n, int __1__, int &hi){
    lo=hi=a[0];
    for(int i=1;i<n;i++){
        lo=min(lo, a[i]);
        hi=__2__;
    }
}
int main(){
    int n, a[100];
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i];
    int l, h;
    rangeOf(a, n, l, h);
    cout<<l<<" "<<h;
    return 0;
}
