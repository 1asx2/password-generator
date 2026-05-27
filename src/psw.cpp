#include <iostream>
#include <string>

#include "functions.hpp"
#include "help.hpp"

using namespace std;

int main(int argc, char *argv[]) {
    int length = 4;
    char pref = '\0';

    
    if (argc >= 2) {
        string arg = argv[1];

        /*
        *   Usage: psw -h | --help -> Shows the help menu
        */
        if (arg == "-h" || arg == "--help") {
            showHelp();
            return 0;
        }

        try {
            length = stoi(argv[1]);
        }
        catch (...) {
            cout << "(Invalid length. Length set to 4)\n";
            length = 4;
        }
    }else{
        cout << "Enter Password Length >> ";

        if (!(cin >> length)) {
            cout << "(Invalid length. Length set to 4)\n";
            length = 4;
        }
    }

    /*
    * Usage: psw [length] [-pref u/l/n/s]
    *    * -pref u: uppercase letters
    *    * -pref l: lowercase letters
    *    * -pref n: numbers
    *    * -pref s: symbols
    * No preference will generate a password with all character types. Every charcter type will have equal prefernce
    */

    if (argc >= 4 && string(argv[2]) == "-pref") {

        char p = argv[3][0];

        if (p == 'u' || p == 'l' ||
            p == 'n' || p == 's') {

            pref = p;
        }
    }

    cout << "Generated Password >> " << Password(length, pref) << endl;

    return 0;
}