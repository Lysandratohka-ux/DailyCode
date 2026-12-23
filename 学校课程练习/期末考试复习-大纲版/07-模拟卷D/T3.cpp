/*
07-模拟卷D    T3  递归反写  [填空]  10 分

从低位向高位逐位输出 n，保留原数末尾对应的零。0 输出 0。
输入整数 n。 范围 0~3000。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
12
样例输出
21
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

void reverseNum(int n) {
    cout<</*填空1*/(0);
    if (/*填空2*/(0))reverseNum(n/10);
}
int main() {
    int n;
    cin>>n;
    reverseNum(n);
    return 0;
}
