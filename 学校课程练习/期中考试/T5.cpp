#include <iostream>
#include <stdio.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    if(n<1||n>100){
        cout<<-1<<'\n';
    }else if((n>=1&&n<=100)&&(n%2==0)){
        cout<<101*50-n<<'\n';
    }else if((n>=1&&n<=100)&&(n%2==1)){
        cout<<-2;
    }

    return 0;
}