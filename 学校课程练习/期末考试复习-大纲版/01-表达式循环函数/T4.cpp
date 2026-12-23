/*
01-表达式循环函数    T4  递归数位积  [填空]  10 分

递归求 n 各位数字之积，零的结果为零。
输入整数 n。 范围 0~3000。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
12
样例输出
2
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int product(int x) {
    if (x<10)return /*填空1*/(1);
    return /*填空2*/(1)*product(x/10);
}
int main() {
    int n;
    cin>>n;
    cout<<product(n);
    return 0;
}
