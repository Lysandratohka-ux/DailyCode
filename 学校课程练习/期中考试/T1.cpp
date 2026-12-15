#include <iostream>
using namespace std;

int main() {
    int year;
    cin >> year;
    if((year%4==0&&year%100!=0)||(year%400==0) )   //填充1：使用关系运算表达式表示如果是闰年的情况
    {
        cout<< "1" << endl;
    }
    else
    {
        cout<< "0" << endl;
    }

    return 0;
}