/*
05-模拟卷B    T3  递归公约数  [填空]  10 分

递归求非负最大公约数。两个 0 时输出 0。
输入两个整数 x、y，各在 [-1000,1000]。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 3 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
0 0
样例输出
0
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int gcd2(int a, int b) {
    if (!b)return /*填空1*/(1);
    return gcd2(/*填空2*/(0), /*填空3*/(0));
}
int main() {
    int x, y;
    cin>>x>>y;
    cout<<gcd2(abs(x), abs(y));
    return 0;
}
