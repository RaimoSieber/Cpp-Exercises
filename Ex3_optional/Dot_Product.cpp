// Assignment 3_optional, Exercise 3
#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    double *myArray1 = new double[n]; //For runtime array length declaration
    double *myArray2 = new double[n]; //For runtime array length declaration

    for (int i=0; i<n; i++){
        cin >> myArray1[i];
    }
    for (int j=0; j<n; j++){
        cin >> myArray2[j];
    }

    double dotProduct = 0;

    for (int k=0; k<n; k++){
        dotProduct += myArray1[k] * myArray2[k];
    }
    cout << dotProduct << endl;

    return 0;
}