#include<iostream>
using namespace std;
bool isPrime(int num){
    for(int i=2;i*i<=num;i++){
        if(num%i==0){
            return 0;
        }
    }
    return 1;
}
long long ans=0;
int j=0;
int n,k;
int x[25]={};
void dfs(int start, int cnt, int sum) {
    if (cnt == k) {
        if (isPrime(sum)) {
            ans++;
        }
        return;
    }
    for (int i = start; i < n; i++) {
        dfs(i + 1, cnt + 1, sum + x[i]);
    }
}

int main(){
    cin>>n>>k;
    int i=0;
    while(cin>>x[i++]);
    dfs(0,0,0);
    cout<<ans;
    return 0;
}