#include <iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main() {
    int n;
    cin>>n;
    double a=n,b=n;
    do{
        b=a;
        a=0.5*(a+n*1.0/a);
    }while(abs(a-b)>=1e-5);
    cout<<fixed<<setprecision(6)<<a;
    return 0;
}
