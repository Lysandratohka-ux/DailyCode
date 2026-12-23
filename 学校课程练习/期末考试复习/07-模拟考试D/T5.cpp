/*
07-模拟考试D    T5  去除极值    改错题  9 分

去掉一个最大值和一个最小值后求平均，保留两位小数。至少三个元素。
输入 n 和 n 个整数，3≤n≤100，元素在 [-100,100]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
6
3 -2 0 3 3 -2
样例输出
1.00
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
    int sum=0;
    for(int i=0;i<n;i++)sum+=a[i];
    sum-=*max_element(a, a+n)-*min_element(a, a+n);
    cout<<fixed<<setprecision(2)<<sum/(n-1);
    return 0;
}
