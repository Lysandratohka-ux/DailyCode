/*==========================================================
编写一个C++程序，功能如下：
1）输入两个正整数，先判断第一个数是否为偶数，是偶数则输出1，不是偶数
则输出0。
2）计算两个数的平均值并输出结果。
要求：函数定义中有一些错误，找出这些错误并修改，实现要求的功能。
==========================================================*/
#include <iostream>
using namespace std;
// 函数定义：计算两个数的平均值，返回结果
double calcAverage(int a, int b) {
       double average = (a + b) / 2.0;    // 确保返回浮点数结果
       return average;
}
// 函数定义：判断一个数是否为偶数
bool isEven(int num) {
        return num % 2 == 0;   
}
//主函数
int main() {
        int num1 = 0, num2 = 0;
        double average;
        cin>>num1>>num2;
        // 判断num1是否为偶数
        if (isEven(num1)) {
                // num1是偶数的情况
               cout << "1" << endl;
        } else {
                // num1不是偶数的情况
               cout << "0" << endl;
}
        // 调用calcAverage函数计算平均值
        average = calcAverage(num1, num2);
        // 输出平均值计算结果
        cout << average;
        return 0;
}