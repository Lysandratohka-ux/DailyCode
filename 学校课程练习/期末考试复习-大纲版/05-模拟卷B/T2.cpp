/*
05-模拟卷B    T2  末尾零的个数  [填空]  10 分

用 while 计算 n 的十进制末尾有多少个零。约定数字 0 有一个零。
输入整数 n。 范围 0~3000。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
0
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
    int k=/*填空1*/(0);
    while (n>0&&/*填空2*/(false)) {
        k++;
        n/=10;
    }
    cout<<k;
    return 0;
}
