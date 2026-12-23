/*
04-模拟考试A    T7  交换指针    改错题  9 分

仅交换两个指针的指向，先输出交换后两指针指向的值，再输出原变量 x 和 y。
输入整数 x 和 y，均在 [-1000,1000]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
7 2
样例输出
2 7 7 2
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void exchange(int *p, int *q){
    int *t=p;
    p=q;
    q=t;
}
int main(){
    int x, y;
    cin>>x>>y;
    int *p=&x, *q=&y;
    exchange(p, q);
    cout<<*p<<" "<<*q<<" "<<x<<" "<<y;
    return 0;
}
