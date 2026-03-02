// Assignment 3_optional, Exercise 1
#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    bool sorted = true;
        
    if (n != 0) {
        int *myArray = new int[n]; //For runtime array length declaration

        for (int i=0; i<n; i++){
            cin >> myArray[i];
            if (i > 0 && myArray[i-1] > myArray[i]){
                sorted = false;
            }
        }
    }

    if (sorted == true){
        cout << "SORTED" << endl;
    } else {
        cout << "UNSORTED" << endl;
    }

    return 0;
}