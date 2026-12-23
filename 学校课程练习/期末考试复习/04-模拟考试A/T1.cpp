/*
04-模拟考试A    T1  整除判断    填空题  7 分

若 n 恰好能被 3 和 5 中的一个整除，输出 1，否则输出 0。
输入整数 n，0≤n≤100。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
12
样例输出
1
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    int n;
    cin>>n;
    cout<<((n%3==0)__1__(n%5==0));
    return 0;
}
