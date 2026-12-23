/*
04-模拟卷A    T1  闰年判断  [填空]  10 分

判断公元 n 年是否为闰年，是输出 1，否则 0。n 至少为 1。
输入整数 n。 范围 1~3000。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
12
样例输出
1
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int main() {
    int n;
    cin>>n;
    bool leap=(/*填空1*/(0) && n%100!=0)||/*填空2*/(0);
    cout<<leap;
    return 0;
}
