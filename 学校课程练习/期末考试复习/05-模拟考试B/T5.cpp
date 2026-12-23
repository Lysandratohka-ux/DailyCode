/*
05-模拟考试B    T5  调整顺序    改错题  9 分

用引用让 x 不大于 y，输出调整后的两数。
输入整数 x 和 y，均在 [-1000,1000]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
7 2
样例输出
2 7
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void order(int x, int &y){
    if(x<y)swap(x, y);
}
int main(){
    int x, y;
    cin>>x>>y;
    order(x, y);
    cout<<x<<" "<<y;
    return 0;
}
