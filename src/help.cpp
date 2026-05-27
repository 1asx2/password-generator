#include <iostream>
#include "help.hpp"

using namespace std;

void showHelp() {

    cout << "Password Generator CLI\n\n";

    cout << "Usage:\n";
    cout << "  ./psw <length> [options]\n\n";

    cout << "Arguments:\n";
    cout << "  <length>        Length of password (Minimun 4)\n\n";

    cout << "Options:\n";
    cout << "  -pref <type>    Generate password mostly with:\n";
    cout << "                    u = Uppercase\n";
    cout << "                    l = Lowercase\n";
    cout << "                    n = Numbers\n";
    cout << "                    s = Symbols\n\n";

    cout << "Notes:\n";
    cout << "  - Password length less than 4 becomes 4\n";
    cout << "  - Preferences only affect passwords > 4 chars\n";
    cout << "  - Invalid preferences are ignored\n";
    cout << "  - If multiple preferences are given,";
    cout << "    only the first one is used\n\n";

    cout << "Examples:\n";
    cout << "  ./psw 12\n";
    cout << "  ./psw 16 -pref u\n";
    cout << "  ./psw 20 -pref n\n\n";

    cout << "Invalid Usage:\n";
    cout << "  ./psw -pref u 16\n";
    cout << "  ./psw 12 -u\n";
}