// Assignment 1, Excersise 3
#include <iostream>

using namespace std;

int main()
{
        int x, y;
        cin >> x;
        cin >> y;
        if (x == y) {
            cout << x << " is equal to " << y << endl;
        } else if (x > y) {
            cout << x << " is bigger than " << y << endl;
        } else {
            cout << x << " is smaller than " << y << endl;
        }
        return 0;
}