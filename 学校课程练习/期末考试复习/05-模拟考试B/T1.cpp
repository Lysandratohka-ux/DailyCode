/*
05-模拟考试B    T1  分段收费    填空题  7 分

前 20 单位每单位 2 元，超过部分每单位 3 元。输出用量 n 的总价。
输入整数 n，0≤n≤100。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
12
样例输出
24
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    int n;
    cin>>n;
    cout<<(n<=20?__1__:40+__2__);
    return 0;
}
