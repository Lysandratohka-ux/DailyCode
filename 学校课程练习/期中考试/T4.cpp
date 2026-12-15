#include <iostream>
using namespace std;

float CalcPrice(int electricity);//修改1:添加函数声明

int main() {
    int electricity;

    // 输入电量
    cin >> electricity;

    // 调用函数计算电费
    double price = CalcPrice(electricity);//修改2:补全函数输入

    // 输出电费
    cout << price ;

    return 0;
}

float CalcPrice(int electricity)
{
    float price;
    if (electricity <= 200) {
        price = electricity * 0.5;
    } else if (electricity <= 400&&electricity > 200) {//修改3:补全范围控制
        price = 200 * 0.5 + (electricity - 200 )* 0.7;
    } else {
        price = 200 * 0.5 + 200 * 0.7 + (electricity - 400) * 0.9;
    }
    return price;//修改4:添加返回值
}