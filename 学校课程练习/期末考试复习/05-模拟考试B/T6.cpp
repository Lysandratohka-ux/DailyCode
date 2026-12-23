/*
05-模拟考试B    T6  移除数字    改错题  9 分

原地去掉所有数字后输出，结果为空输出 EMPTY。
输入一个长度为 1~100 的非空字符串，仅含英文字母和数字。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
Ab3BBz0
样例输出
AbBBz
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    char s[101];
    cin>>s;
    int j=0;
    for(int i=0;s[i];i++)if(s[i]<'0'&&s[i]>'9')s[j++]=s[i];
    s[j+1]=0;
    cout<<(j?s:"EMPTY");
    return 0;
}
