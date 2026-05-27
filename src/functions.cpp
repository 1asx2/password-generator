#include "functions.hpp"
#include <random>
#include <functional>
#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

random_device rseed;
mt19937 gen(rseed());

char getRandomChar(const string &chars) {
    uniform_int_distribution<> dis(0, chars.size() - 1);
    return chars[dis(gen)];
}

char getUpper() {
    static const string upperLetters = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    return getRandomChar(upperLetters);
}

char getLower() {
    static const string lowerLetters = "abcdefghijklmnopqrstuvwxyz";
    return getRandomChar(lowerLetters);
}

char getNumber() {
    static const string numbers = "0123456789";
    return getRandomChar(numbers);
}

char getSymbol() {
    static const string symbols = "@._";
    return getRandomChar(symbols);
}

string getMinimumPass(const vector<function<char()>> &funcs) {

    string password;

    for (const auto &func : funcs) {
        password += func();
    }

    return password;
}

vector<int> getWeights(char pref) {

    /*
    *   Returns weights for character types based on user preference. The order of weights is:
    *   order: {uppercase, lowercase, numbers, symbols}
    */

    switch (pref) {
        case 'u':
            return {85, 5, 5, 5};

        case 'l':
            return {5, 85, 5, 5};

        case 'n':
            return {5, 5, 85, 5};

        case 's':
            return {5, 5, 5, 85};

        default:
            return {25, 25, 25, 25};
    }
}

string getPass(int length, const vector<function<char()>> &funcs, const vector<int> &weights) {

    string password;

    discrete_distribution<> dist(weights.begin(), weights.end());

    for (int i = 0; i < length; ++i) {
        password += funcs[dist(gen)]();
    }

    return password;
}

string Password(int length, char pref) {

    static const vector<function<char()>> funcs = {
        getUpper,
        getLower,
        getNumber,
        getSymbol
    };

    if (length < 4) {
        length = 4;
    }

    string password = getMinimumPass(funcs);

    int remainingLength = length - 4;

    vector<int> weights;

    if (length > 4) {
        weights = getWeights(pref);
    } else {
        weights = {25, 25, 25, 25};
    }

    password += getPass(remainingLength, funcs, weights);

    shuffle(password.begin(), password.end(), gen);

    return password;
}