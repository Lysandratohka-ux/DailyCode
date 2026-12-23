/*
06-模拟卷C    T2  第一次超过  [填空]  10 分

从 1 开始连续累加，首次严格超过 n 时停止。输出最后加的数和累计和。
输入整数 n。 范围 0~3000。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
12
样例输出
5 15
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int main() {
    int n;
    cin>>n;
    int sum=0, i=0;
    while (true) {
        sum+=/*填空1*/(i+=2);
        if (/*填空2*/(sum>=n))break;
    }
    cout<<i<<" "<<sum;
    return 0;
}
