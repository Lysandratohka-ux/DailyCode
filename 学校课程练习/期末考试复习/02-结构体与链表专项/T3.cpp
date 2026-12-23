/*
02-结构体与链表专项    T3  链表计数    填空题  7 分

统计单链表中正数的个数。
输入 n（0~100），再输入 n 个整数（-100~100），按输入顺序建表。输出链表时若为空仅输出 EMPTY。
下标从 0 开始。多项用空格分隔，按题意换行，无需提示语。
只替换 __1__ 等标记，每处填写一个表达式或声明片段。

样例输入
6
3 -2 0 3 3 -2
样例输出
3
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
int countPos(Node *p){
    int c=0;
    while(__1__){
        if(p->v>0)c++;
        p=__2__;
    }
    return c;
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
    cout<<countPos(head);
    while(head){
        Node *p=head;
        head=head->next;
        delete p;
    }
    return 0;
}
