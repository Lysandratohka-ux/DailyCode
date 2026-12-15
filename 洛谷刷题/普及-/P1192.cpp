#include<iostream>
#include<cstdio>
using namespace std;
const int mod=100003;
int main(){
    int n,k;
    cin>>n>>k;
    long long f[100010]={1,1};
    for(int i=2;i<n+1;i++){
        for(int j=1;j<=k;j++)
		    {
			    if(i>=j){
				f[i]=(f[i]+f[i-j])%mod;
			}
		}
    }
    cout<<f[n]%mod;
	return 0;
}