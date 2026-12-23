/*
03-结构体    T2  成员访问  [填空]  10 分

用结构体指针输出最后一人的英语分和数学分。
输入 n（1~100），接着 n 行，每行依次为学号、数学分、英语分。均为整数，学号 1~9999 且互异，两科各 0~100 分。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 2 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
4
4 80 70
1 60 90
8 59 51
2 100 50
样例输出
50 100
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

struct Student{
    int id, math, eng;
};
int main() {
    int n;
    Student a[100];
    cin>>n;
    for (int i=0; i<n; i++)cin>>a[i].id>>a[i].math>>a[i].eng;
    Student *p=/*填空1*/(a);
    cout<</*填空2*/(0)<<" "<<p->math;
    return 0;
}
