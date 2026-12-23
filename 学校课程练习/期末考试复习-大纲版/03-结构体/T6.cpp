/*
03-结构体    T6  交换两科  [填空]  10 分

按值传入学生，返回交换两科分数后的副本。依次输出第一人原数学分、新数学分和新英语分。
输入 n（1~100），接着 n 行，每行依次为学号、数学分、英语分。均为整数，学号 1~9999 且互异，两科各 0~100 分。
数组从 0 开始编号。输出多项时用空格分隔，不输出提示语。
共 3 空。替换每个填空注释后的一对圆括号及其内容，其他代码不变。

样例输入
4
4 80 70
1 60 90
8 59 51
2 100 50
样例输出
80 70 80
*/
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

struct Student{
    int id, math, eng;
};
Student flip(Student s) {
    int t=s.math;
    s.math=/*填空1*/(0);
    s.eng=/*填空2*/(0);
    return /*填空3*/(Student{
    }
    );
}
int main() {
    int n;
    Student a[100];
    cin>>n;
    for (int i=0; i<n; i++)cin>>a[i].id>>a[i].math>>a[i].eng;
    Student b=flip(a[0]);
    cout<<a[0].math<<" "<<b.math<<" "<<b.eng;
    return 0;
}
