/*
03-综合专项    T3  次数统计    填空题  7 分

统计十进制数字字符的个数。
输入一个长度为 1~100 的非空字符串，仅含英文字母和数字。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
Ab3BBz0
样例输出
2
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    char s[101];
    cin>>s;
    int k=0;
    for(int i=0;__1__;i++)if(s[i]>='0'&&__2__)k++;
    cout<<k;
    return 0;
}
