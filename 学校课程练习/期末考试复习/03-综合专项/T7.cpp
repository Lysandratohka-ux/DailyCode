/*
03-综合专项    T7  字符替换    改错题  9 分

将所有大写字母换成对应小写字母，其他字符保持原样。
输入一个长度为 1~100 的非空字符串，仅含英文字母和数字。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
Ab3BBz0
样例输出
ab3bbz0
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    char s[101];
    cin>>s;
    for(int i=0;s[i];i++)if(s[i]>'A'&&s[i]<='Z')s[i]-='a'-'A';
    cout<<s;
    return 0;
}
