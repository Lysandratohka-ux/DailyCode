/*
06-模拟卷C    T4  矩阵交错和  [填空]  10 分

下标和为偶数的位置加，奇数的位置减，输出结果。
输入行数 r 和列数 c（各 1~10），然后 r 行各 c 个 [-100,100] 的整数。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
2 3
1 2 3
4 5 6
样例输出
-3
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
    int s=0;
    for (int i=0; i<r; i++)for (int j=0; j<c; j++)s+=(/*填空1*/(0)?1:-1)*/*填空2*/(0);
    cout<<s;
    return 0;
}
