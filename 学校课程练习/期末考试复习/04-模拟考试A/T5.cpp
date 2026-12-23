/*
04-模拟考试A    T5  两数平均    改错题  9 分

输出两数平均值，保留一位小数。
输入整数 x 和 y，均在 [-1000,1000]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
7 2
样例输出
4.5
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int avg(int x, int y){
    return (x+y)/2;
}
int main(){
    int x, y;
    cin>>x>>y;
    cout<<fixed<<setprecision(1)<<avg(x, y);
    return 0;
}
