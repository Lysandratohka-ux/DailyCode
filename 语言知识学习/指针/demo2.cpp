#include <iostream>
#include <cstdlib>
using namespace std;

int main(int argc, char* argv[]) {
    cout << "argc = " << argc << endl;

    for (int i = 0; i < argc; ++i) {
        cout << "argv[" << i << "] = " << argv[i] << endl;
    }

    int sum = 0;
    for (int i = 1; i < argc; ++i) {
        sum += atoi(argv[i]);
    }
    cout << "sum of number args = " << sum << endl;

    return 0;
}
