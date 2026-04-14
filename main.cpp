#include <iostream>
#include <regex>
#include <string>
#include "utils.hpp"
using namespace std;

int main()
{
    string email;
    do
    {
    cout << "Enter an email: ";
    cin >> email;
    try {
        check_email(email);
        break;
    } catch (const exception& e) {
        cout << "Exception: " << e.what() << endl;
    }
    } while (true);
    return 0;
}
