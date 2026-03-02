// Assignment 3, Exercise 2
#include <iostream>

using namespace std;

int main()
{
        bool stay = true;
        string op;
        int n;
        int bag[1001] = {0};
        string out;
        while (stay == true) {
            cin >> op;
            if (op == "add") {
                cin >> n;
                bag[n] += 1;
                stay = true;
            } else if (op == "del") {
                cin >> n;
                bag[n] -= 1;
                stay = true;
            } else if (op == "qry") {
                cin >> n;
                if (bag[n] == 0) {
                    out += "F";
                } else {
                    out += "T";
                }
                stay = true;
            } else if (op == "quit") {
                stay = false;
            } else {
                stay = true;
            }
        }
        cout << out << endl;
        return 0;
}