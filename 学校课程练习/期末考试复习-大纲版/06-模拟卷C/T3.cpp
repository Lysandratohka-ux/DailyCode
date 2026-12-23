/*
06-模拟卷C    T3  递归二进制  [填空]  10 分

递归统计 n 的二进制表示中 1 的个数。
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

int ones(int n) {
    if (!n)return /*填空1*/(1);
    return /*填空2*/(0)+ones(n/2);
}
int main() {
    int n;
    cin>>n;
    cout<<ones(n);
    return 0;
}
