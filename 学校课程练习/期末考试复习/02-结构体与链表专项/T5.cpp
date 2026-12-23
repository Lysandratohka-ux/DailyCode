/*
02-结构体与链表专项    T5  按分数排名    改错题  9 分

按分数降序，同分学号升序，输出所有学号。
输入 n（1~100），再输入 n 行，每行两个整数 id 和 score。学号互异，1~9999，分数 0~100。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
4
4 80
1 60
8 59
2 80
样例输出
2 4 1 8
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

struct Student {
    int id, score;
};
bool cmp(Student x, Student y){
    if(x.score==y.score)return x.id>y.id;
    return x.score<y.score;
}
int main(){
    int n;
    Student a[100];
    cin>>n;
    for(int i=0;i<n;i++)cin>>a[i].id>>a[i].score;
    sort(a, a+n, cmp);
    for(int i=0;i<n;i++)cout<<a[i].id<<" ";
    return 0;
}
