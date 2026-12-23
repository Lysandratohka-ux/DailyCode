/*
02-数组与指针    T3  边框之和  [填空]  10 分

输出矩阵最外圈元素和，每个位置只计一次。
输入行数 r 和列数 c（各 1~10），然后 r 行各 c 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
2 3
1 2 3
4 5 6
样例输出
21
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int main() {
    int r, c, a[10][10]={
        0
    }
    ;
    cin>>r>>c;
    for (int i=0; i<r; i++)for (int j=0; j<c; j++)cin>>a[i][j];
    int sum=0;
    for (int i=0; i<r; i++)for (int j=0; j<c; j++)if (/*填空1*/(0))sum+=/*填空2*/(0);
    cout<<sum;
    return 0;
}
