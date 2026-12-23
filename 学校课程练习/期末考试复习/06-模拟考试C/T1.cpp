/*
06-模拟考试C    T1  末位统计    填空题  7 分

输出 1 到 n 中个位为 3 的整数个数。
输入整数 n，0≤n≤100。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
12
样例输出
1
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    int n;
    cin>>n;
    int c=0;
    for(int i=__1__;i<=n;i+=__2__)c++;
    cout<<c;
    return 0;
}
