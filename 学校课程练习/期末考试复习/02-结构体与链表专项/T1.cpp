/*
02-结构体与链表专项    T1  成绩登记    填空题  7 分

每人有学号和分数。输出第一位最高分同学的学号。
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
4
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
    Student *best=a;
    for(int i=1;i<n;i++)if(a[i].score>__1__)best=__2__;
    cout<<best->id;
    return 0;
}
