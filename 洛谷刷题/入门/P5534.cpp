#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    int first,second;
    cin>>first>>second>>n;
    long long d=second-first;
    vector<long long>a(n);
    a[0]=first;
    long long ans=first;
    for(int i=1;i<n;i++){
        a[i]=a[i-1]+d;
        ans=ans+a[i];
    }
    cout<<ans<<'\n';
    return 0;
}