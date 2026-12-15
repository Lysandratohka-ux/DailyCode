#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int f[1024]={0,1,2};
    for(int i=3;i<=n;i++){
        if(i%2==0){
            f[i]=f[i/2]+f[i-1];
        }else if(i%2==1){
            f[i]=f[i-1];
        }
    }
    cout<<f[n];
}