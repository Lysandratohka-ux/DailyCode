/*
07-模拟考试D    T3  字符定位    填空题  7 分

输出第一个大写字母的下标，没有则输出 -1。
输入一个长度为 1~100 的非空字符串，仅含英文字母和数字。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
Ab3BBz0
样例输出
0
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    char s[101];
    cin>>s;
    char *p=s;
    while(*p&&!(__1__))++p;
    cout<<(*p?__2__:-1);
    return 0;
}
