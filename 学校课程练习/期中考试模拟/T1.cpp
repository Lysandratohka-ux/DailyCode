#include <iostream>
using namespace std;
//主函数
int main() {
        int input;
        cin >> input;
        // 填空1：分别对各个位置进行计算，提取出个位，十位，百位和千位。
        int a = input/1000; // 千位
        int b = (input%1000)/100; // 百位
        int c = (input%100)/10; // 十位
        int d = input%10; // 个位
        // 填空2:检查输入是否为合法4位数字，如果不合法，输出0并结束程序
        if(input<1000||input>9999){
            cout<<0<<'\n';
            return 0;
        }
        // 计算是否为四叶玫瑰数
        int result = a*a*a*a + b*b*b*b + c*c*c*c + d*d*d*d;
        // 填空3：判断结果是否等于输入，相等则输出1，不等则输出0
        if(input==result){
            cout<<1<<'\n';
        }else{
            cout<<0<<'\n';
        }
        return 0;
}