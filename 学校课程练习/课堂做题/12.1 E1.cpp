#include<iostream>
using namespace std;
const int MAXN=105;
long long A[MAXN][MAXN],B[MAXN][MAXN],C[MAXN][MAXN];
void readMatrix(long long matrix[][MAXN], int &m, int &n){
    m = 0; n = 0;
    int row = 0, column = 0;
    while (cin >> matrix[row][column]) {
        column++;
        int ch = cin.get();
        if (ch == ';') {
            n = column;
            row++;
            column = 0;
        }
        m = row;
        while (cin.peek() == ' ' || cin.peek() == '\t') cin.get();
        int c = cin.peek();
        if (c == '\n' || c == '\r' || c == -1) {   
            break;
        }
    }
}
int main(){
    int m1,n1,m2,n2;

    readMatrix(A,m1,n1);
    readMatrix(B,m2,n2);

    if(n1!=m2){
        cout<<"error"<<endl;
        return 0;
    }

    for(int i=0;i<m1;i++){
        for(int j=0;j<n2;j++){
            C[i][j]=0;
            for(int k=0;k<n1;k++){
                C[i][j]+=A[i][k]*B[k][j];
            }
        }
    }

    for(int i=0;i<m1;i++){
        for(int j=0;j<n2;j++){
            if(j)cout<<',';
            cout<<C[i][j];
        }
        cout<<';';
    }

    cout<<endl;

    return 0;
}