/*
05-模拟考试B    T4  成绩查找    填空题  7 分

输出分数低于 60 的第一位同学的学号，没有输出 -1。
输入 n（1~100），再输入 n 行，每行两个整数 id 和 score。学号互异，1~9999，分数 0~100。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
4
4 80
1 60
8 59
2 80
样例输出
8
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

struct Student {
    int id, score;
};
int main(){
    int n;
    Student a[100];
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i].id>>a[i].score;
    Student *p=a;
    while(p<a+n&&__1__)p++;
    cout<<(p==a+n?-1:__2__);
    return 0;
}
