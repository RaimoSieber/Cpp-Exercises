// Assignment 9, Exercise 1

#include <iostream>

using namespace std;


void reverse() {
    int n;
    if (cin >> n) {  // Read input and check if it's valid
        reverse();   // Recursive call
        cout << n << " ";  // Print after recursion
    } else {
        return;
    }
}


int main() {
    
    reverse();
    cout << endl;
    return 0;
}
