/*
03-综合专项    T1  阶乘末位    填空题  7 分

输出 1! 到 n! 的和的个位数字。
输入整数 n，0≤n≤100。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
12
样例输出
3
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    int n;
    cin>>n;
    int t=1, s=0;
    for(int i=1;i<=n;i++){
        t=__1__;
        s=(s+t)%10;
    }
    cout<<__2__;
    return 0;
}
