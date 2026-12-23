/*
02-结构体与链表专项    T2  及格名单    填空题  7 分

用结构体数组按输入顺序输出及格人数及其学号。60 分及格。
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
3 4 1 2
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
    int k=0, ids[100];
    for(int i=0;i<n;i++)if(__1__)ids[k++]=__2__;
    cout<<k<<" ";
    for(int i=0;i<k;i++)cout<<ids[i]<<" ";
    return 0;
}
