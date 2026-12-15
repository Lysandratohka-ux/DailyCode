#include <iostream>
using namespace std;

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }

int main() {
    typedef int (*Func)(int, int);

    int a, b;
    char op;

    cout << "input like: 3 + 4  (use + - *)" << endl;
    cin >> a >> op >> b;

    Func p = NULL;
    switch (op) {
        case '+': p = add; break;
        case '-': p = sub; break;
        case '*': p = mul; break;
        default:
            cout << "unknown op" << endl;
            return 1;
    }

    cout << a << ' ' << op << ' ' << b << " = " << p(a, b) << endl;
    return 0;
}
