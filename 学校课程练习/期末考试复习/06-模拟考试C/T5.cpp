/*
06-模拟考试C    T5  商和余数    改错题  9 分

输出 C++ 整数商和余数，除数为零仅输出 ERROR。
输入整数 x 和 y，均在 [-1000,1000]。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
7 2
样例输出
3 1
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

void calc(int x, int y, int q, int &r){
    q=x/y;
    r=x%x;
}
int main(){
    int x, y;
    cin>>x>>y;
    if(!y)cout<<"ERROR";
    else{
        int q=0, r=0;
        calc(x, y, q, r);
        cout<<q<<" "<<r;
    }
    return 0;
}
