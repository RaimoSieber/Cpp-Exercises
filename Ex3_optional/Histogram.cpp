// Assignment 3_optional, Exercise 4
#include <iostream>
#include <math.h>

using namespace std;

int main() {
    // Input and parameter calculations
    int numIntervals, numData;
    cin >> numIntervals >> numData;

    int *data = new int[numData]; //For runtime array length declaration
    
    int maxValue = 0;
    for (int i=0; i<numData; i++){
        cin >> data[i];
        if (data[i] > maxValue){
            maxValue = data[i];
        }
    }

    int sizeIntervals = ceil(double(maxValue) / numIntervals); //Next larger integer with ceil() and #include <math.h>
    int minThreshold, maxThreshold;

    int *histogram = new int[numIntervals];
    for (int l=0; l<numIntervals; l++){
        histogram[l] = 0;
    }


    // Histogram calculations
    for (int j=0; j<numData; j++){
        for (int k=0; k<numIntervals; k++){
            minThreshold = k * sizeIntervals;
            maxThreshold = minThreshold + sizeIntervals;
            if (data[j] >= minThreshold && data[j] < maxThreshold){
                histogram[k] += 1;
            }
        }
        // Special case
        if (maxValue % numIntervals == 0 && data[j] == maxValue){
            histogram[numIntervals - 1] += 1;
        }
    }
    


    // Output
    for (int l=0; l<numIntervals; l++){
        cout << l * sizeIntervals << ": " << histogram[l] << endl;
    }

    return 0;
}