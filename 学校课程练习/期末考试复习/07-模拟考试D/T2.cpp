/*
07-模拟考试D    T2  递归幂    填空题  7 分

用递归计算 2 的 n 次方对 10007 的余数。
输入整数 n，0≤n≤100。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
12
样例输出
4096
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int f(int n){
    if(n==0)return __1__;
    return 2*f(__2__)%10007;
}
int main(){
    int n;
    cin>>n;
    cout<<f(n);
    return 0;
}
