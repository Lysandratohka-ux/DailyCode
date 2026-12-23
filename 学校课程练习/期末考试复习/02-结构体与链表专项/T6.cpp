/*
02-结构体与链表专项    T6  删除表头    改错题  9 分

若链表非空，删除首结点并输出余下的链表。
输入 n（0~100），再输入 n 个整数（-100~100），按输入顺序建表。输出链表时若为空仅输出 EMPTY。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
程序有 3 处预设错误，请修复，保留原算法与接口用途。

样例输入
6
3 -2 0 3 3 -2
样例输出
-2 0 3 3 -2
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
void pop(Node *head){
    if(!head){
        Node *p=head;
        head=head;
        delete p;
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
    pop(head);
    print(head);
    while(head){
        Node *p=head;
        head=head->next;
        delete p;
    }
    return 0;
}
