/*
07-模拟卷D    T1  截断平均值  [填空]  10 分

先计算真实平均值，再向零截断赋给整数变量。输出真实平均值和截断值，前者保留一位小数。
输入两个整数 x、y，各在 [-1000,1000]。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
7 2
样例输出
4.5 4
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int main() {
    int x, y;
    cin>>x>>y;
    double m=/*填空1*/(0.0);
    int t=/*填空2*/(0);
    cout<<fixed<<setprecision(1)<<m<<" "<<t;
    return 0;
}
