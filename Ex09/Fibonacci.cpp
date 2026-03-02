// Assignment 9, Exercise 2

#include <iostream>

using namespace std;

int fibonacci(int n) {
    if (n == 0 || n == 1){
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {

    int n;
    while (true) {
        cin >> n;
        if (cin.fail()){
            break;
        }
        int ret = fibonacci(n);
        cout << ret << " ";
    }
    cout << endl;
    
    return 0;
}