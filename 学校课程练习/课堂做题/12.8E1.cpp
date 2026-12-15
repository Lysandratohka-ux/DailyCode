#include <iostream>
using namespace std;

void monthEng(char** strMon, char** monEng, int mon) {
    *monEng = strMon[mon - 1];
}

int main() {
    char* months[] = {"January", "February", "March", "April", "May", "June",
                      "July", "August", "September", "October", "November", "December"};

    int mon;
    cin >> mon;

    char* result = 0;
    monthEng(months, &result, mon);

    cout << result << endl;
    return 0;
}