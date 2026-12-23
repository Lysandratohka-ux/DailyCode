/*
07-模拟考试D    T1  阶梯折扣    填空题  7 分

若 n 小于 10 输出原价 n 元，否则打八折。保留一位小数。
输入整数 n，0≤n≤100。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
12
样例输出
9.6
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    int n;
    cin>>n;
    cout<<fixed<<__1__<<(n<10?n:__2__);
    return 0;
}
