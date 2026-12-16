
#include <iostream>
#include <string>
using namespace std;

int main() {

    // Declare variables
    string fullName;
    int age;
    string country;
    string schoolName;

    // Welcome message
    cout << "==================================" << endl;
    cout << "     STUDENT REGISTRATION SYSTEM" << endl;
    cout << "==================================" << endl;

    // Collect student information
    cout << "Enter your full name: ";
    getline(cin, fullName);

    cout << "Enter your age: ";
    cin >> age;
    cin.ignore();

    cout << "Enter your country: ";
    getline(cin, country);

    cout << "Enter your school name: ";
    getline(cin, schoolName);

    // Display registration information
    cout << "\n==================================" << endl;
    cout << "       STUDENT REGISTRATION" << endl;
    cout << "==================================" << endl;

    cout << "Full Name  : " << fullName << endl;
    cout << "Age        : " << age << endl;
    cout << "Country    : " << country << endl;
    cout << "School     : " << schoolName << endl;

    cout << "==================================" << endl;
    cout << "Registration completed!" << endl;

    return 0;
}
