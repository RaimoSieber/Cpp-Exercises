// Assignment 3_optional, Exercise 2
#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    int largest = 0; 
    int idx_largest;
    int *myArray = new int[n]; //For runtime array length declaration

    for (int i=0; i<n; i++){
        cin >> myArray[i];
        if (myArray[i] > largest){
            largest = myArray[i];
            idx_largest = i;
        }
    }

    for (int j=0; j<n; j++){
        if (j == idx_largest){
            cout << "*" << myArray[j] << "* ";
        } else {
            cout << myArray[j] << " ";
        }
    }
    cout << endl;

    return 0;
}