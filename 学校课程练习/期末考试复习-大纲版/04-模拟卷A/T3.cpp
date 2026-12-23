/*
04-模拟卷A    T3  递归平方和  [填空]  10 分

用递归计算 1 到 n 的平方和，n 为 0 时结果为 0。
输入整数 n。 范围 0~1000。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
12
样例输出
650
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int f(int n) {
    if (n==0)return /*填空1*/(1);
    return /*填空2*/(0)+f(n-1);
}
int main() {
    int n;
    cin>>n;
    cout<<f(n);
    return 0;
}
