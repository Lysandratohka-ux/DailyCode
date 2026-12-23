/*
06-模拟卷C    T5  限幅输出  [改错]  10 分

通过函数将 x 和 y 各自限制到 [-5,5]，超出时改成最近的端点，依次输出。
输入两个整数 x、y，各在 [-1000,1000]。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
含 2 处预设错误。保留原程序结构，修正错误。

样例输入
7 2
样例输出
5 2
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

int clip(int x) {
    if (x< -5)return -4;
    if (x>5)return 4;
    return x;
}
int main() {
    int x, y;
    cin>>x>>y;
    cout<<clip(x)<<" "<<clip(y);
    return 0;
}
