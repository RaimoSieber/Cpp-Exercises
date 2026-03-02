// Assignment 2, Exercise 2
#include <iostream>

using namespace std;

int main()
{
        int n;
        cin >> n;
        int i = 2;
        int input = n;
        int product = 1;
        while (product != input) {
            while (n%i != 0) {
                i++;
            }
            n /= i;
            product *= i;
            if (product != input) {
                cout << i << " * ";
            } else {
                cout << i << endl;
            }
        }
        return 0;
}