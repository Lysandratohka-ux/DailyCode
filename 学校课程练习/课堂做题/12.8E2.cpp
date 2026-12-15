#include <iostream>
using namespace std;

void order(int* a, int n, int m) {
    int tmp[20];
    for (int i = 0; i < n; ++i) tmp[i] = a[i];
    for (int i = 0; i < n; ++i) a[(i + m) % n] = tmp[i];
}

int main() {
    int a[20];
    int n, m;

    cin >> n;
    for (int i = 0; i < n; ++i) cin >> a[i];
    cin >> m;

    order(a, n, m);

    for (int i = 0; i < n; ++i) {
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << endl;

    return 0;
}
