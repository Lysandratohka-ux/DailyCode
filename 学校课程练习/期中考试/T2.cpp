#include <iostream>
using namespace std;

int main() {

    int n, sum = 0;
    cin >> n;

    for(int i=1;i<=n;i++   )         //填充1：填入for循环表达式内的初始值、循环界限以及循环量更新语句
    {
    sum+=i*i;    //填充2：计算平方的数并累加到sum上

    }

    cout << sum << endl;

    return 0;
}
