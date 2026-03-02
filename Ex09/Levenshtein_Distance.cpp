// Assignment 9, Exercise 4

#include <iostream>
#include <string>

using namespace std;

int levenshtein(string str1, string str2) {
    if (str1.empty()) {
        return str2.length();
    } else if (str2.empty()) {
        return str1.length();
    } else {
        int a = levenshtein(str1.substr(1), str2) + 1; // .substr(1) takes all chars from pos 1, leaving out pos 0 -> ABC.substr(1)=BC
        int b = levenshtein(str1, str2.substr(1)) + 1;
        int f;
        if (str1.substr(0, 1) == str2.substr(0, 1)) { // .substr(0,1) takes char from pos 0 with length 1, leaving out all chars from pos 1 -> ABC.substr(0,1)=A
            f = 0;
        } else {
            f = 1;
        }
        int c = levenshtein(str1.substr(1), str2.substr(1)) + f;
        if (a <= b && a <= c) {
            return a;
        } else if (b <= a && b <= c) {
            return b;
        } else {
            return c;
        }
    }

}

int main() {

    string str1, str2;
    cin >> str1;
    cin >> str2;

    int distance = levenshtein(str1, str2);
    cout << distance << endl;

    return 0;
}