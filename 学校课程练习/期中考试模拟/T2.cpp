/*==========================================================
编写一个递归函数，要求倒序输出一个整数数组的元素。
要求：补全函数ReversePrint的函数定义代码，实现所需功能。
提示：
递归函数：逆序输出数组中从索引index开始到末尾的元素
函数声明：void reversePrint(int arr[], int size,  int index);
参数说明：arr是数组，size是数组长度，index是当前的索引
算法说明：如果当前索引index与数组长度相等则退出递归，否则用index+1进行递归调
用
==========================================================*/
#include <iostream>
using namespace std;
//函数定义
void reversePrint(int arr[], int size,  int index) {
        // 填空1： 补全递归终止条件
        if (index==size) {
                return;
        }
        // 递归先处理后续元素
        // 填空2： 补全递归调用的参数
        reversePrint(arr,size,index+1);
        // 打印当前元素
        cout << arr[index] << " ";
}
int main() {
        int n = 0;
        cin >> n;
        int arr[n];
        // 输入数组元素
        for (int i = 0; i < n; i++) {
               cin >> arr[i];
        }
        // 调用递归函数逆序输出数组
        reversePrint(arr, n, 0);
        cout << endl;
        return 0;
}