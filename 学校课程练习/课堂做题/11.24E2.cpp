#include<iostream>
using namespace std;
void oddNum(int n,int a[100][100]){
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++) a[i][j]=0;
    int r=0,c=n/2;
    for(int num=1;num<=n*n;num++){
        a[r][c]=num;
        int nr=(r-1+n)%n;
        int nc=(c+1)%n;
        if(a[nr][nc]!=0) r=(r+1)%n;
        else{r=nr;c=nc;}
    }
}
void singlyEvenNum(int n,int a[100][100]){
    int m = n / 2, k = (n - 2) / 4;
    int sq[100][100];
    oddNum(m, sq);                            
    for (int i = 0; i < m; i++)
        for (int j = 0; j < m; j++) {
            a[i][j]         = sq[i][j];            
            a[i][j + m]     = sq[i][j] + 2*m*m;    
            a[i + m][j]     = sq[i][j] + 3*m*m;    
            a[i + m][j + m] = sq[i][j] + m*m;      
        }
    for (int r = 0; r < m; r++)                   
        for (int c = 0; c < k; c++) {
            int col = (r == k) ? c + 1 : c;
            swap(a[r][col], a[r + m][col]);
        }
    for (int r = 0; r < m; r++)                   
        for (int c = m - k + 1; c < m; c++)
            swap(a[r][m + c], a[r + m][m + c]);
}
void doublyEvenNum(int n,int a[100][100]){
    int num = 1;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) a[i][j] = num++;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (i % 4 == j % 4 || (i % 4 + j % 4) == 3)
                a[i][j] = n * n + 1 - a[i][j];
}
void printArray(int n,int a[100][100]){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<a[i][j]<<' ';
        }
        cout<<'\n';
    }
}
int main(){
    int n,a[100][100]={};
    cin>>n;
    if (n < 1 || n == 2 || n > 100) {
        return 0;
    }
    if(n%2==1){
        oddNum(n,a);
    }else if(n%2==0&&n%4==2){
        singlyEvenNum(n,a);
    }else if(n%4==0){
        doublyEvenNum(n,a);
    }
    printArray(n,a);
    return 0;
}