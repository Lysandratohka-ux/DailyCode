#include <iostream>
using namespace std;

void printBin(int n) {
    for (int i = 7; i >= 0; i--) {
        cout << ((n >> i) & 1);
    }
}

int main() {
    char a[21];              
    cin.getline(a, 21);      

    for (int j = 0; a[j] != '\0'; j++) {   
        if (j > 0) cout << ' ';
        printBin((unsigned char)a[j]);            
    }
    cout << endl;
    return 0;
}