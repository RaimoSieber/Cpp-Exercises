// Assignment 2, Exercise 4
#include <iostream>

using namespace std;

int main()
{
        int n;
        bool stay = true;
        int numbers[1000] = {0};
        while(stay == true) {
            cin >> n;
            if (n == 0) {
                stay = false; // Quitting
            } else if (n >= 1 & n <= 1000) {
                cout << numbers[n-1] << endl;
                numbers[n-1] += 1;
                stay = true; // Normal operation
            } else {
                stay = true; // Waiting for acceptable input
            }
        }
        return 0;
}