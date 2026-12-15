#include<iostream>
using namespace std;
int main(){
    int a[50],n=0;
    while(n < 50 && cin >> a[n]){
        n++;
        if(cin.peek()=='\n')break;
    }
    for(int i=0;i<n/2;i++){
        int temp=a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=temp;
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<(i == n-1 ? '\n' : ' ');
    }
    return 0;
}