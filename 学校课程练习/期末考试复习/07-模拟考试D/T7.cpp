/*
07-模拟考试D    T7  删除首个零    改错题  9 分

删除单链表第一个值为零的结点，其余不变。输出链表。
输入 n（0~100），再输入 n 个整数（-100~100），按输入顺序建表。输出链表时若为空仅输出 EMPTY。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 2 处预设错误，请修复，保留原算法与接口用途。

样例输入
6
3 -2 0 3 3 -2
样例输出
3 -2 3 3 -2
*/
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cstring>
using namespace std;

struct Node {
    int v;
    Node *next;
};
void print(Node *p){
    if(!p)cout<<"EMPTY";
    while(p){
        cout<<p->v<<" ";
        p=p->next;
    }
}
int main(){
    int n;
    cin>>n;
    Node *head=nullptr, **tail=&head;
    while(n--){
        int x;
        cin>>x;
        *tail=new Node{
            x, nullptr
        };
        tail=&(*tail)->next;
    }
    Node **p=&head;
    while(*p&&(*p)->v==0)p=&(*p)->next;
    if(*p){
        Node *old=*p;
        *p=nullptr;
        delete old;
    }
    print(head);
    while(head){
        Node *p=head;
        head=head->next;
        delete p;
    }
    return 0;
}
