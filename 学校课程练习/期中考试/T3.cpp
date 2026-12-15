#include <iostream>
using namespace std;

int main() {

    int age;
    cin >> age;

    if(age<0)
        cout<<"Invalid age."<<endl;
    else if (age==0)
        cout<<"Infant.";
    else if (age < 18&&age>0) {
        cout << "Minor." << endl;
    } else  if (age<65&&age>=18) {
        cout << "Adult." << endl;
    } else {
        cout << "Senior." << endl;
    }

    return 0;

}