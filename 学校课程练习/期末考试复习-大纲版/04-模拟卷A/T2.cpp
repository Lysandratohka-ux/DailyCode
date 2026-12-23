/*
04-模拟卷A    T2  周末天数  [填空]  10 分

周一为第 1 天，用 switch 统计前 n 天中周六日的天数。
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

int main() {
    int n;
    cin>>n;
    int k=0;
    for (int i=1; i<=n; i++) {
        switch (/*填空1*/(0)) {
            case 6:case 0:/*填空2*/((void)0);
            break;
            default:break;
        }
    }
    cout<<k;
    return 0;
}
