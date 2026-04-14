#include <iostream>
#include <regex>
#include <string>
#include "utils.hpp"
using namespace std;

void check_email(const string& s)
{
    regex pattern(R"(.+@.+\..+)");

    if(regex_match(s, pattern))
        cout << "Email is accepted." << "\n";
    else
        throw invalid_argument("Invalid Email");
}