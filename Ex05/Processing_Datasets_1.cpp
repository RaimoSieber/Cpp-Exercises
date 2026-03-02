// Assignment 5, Exercise 1
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int main() {
    vector<int> data;
    char type;
    int val;
    int counter = 0;

    // Read and insert values in vector pre-sorted in a and b
    while (true) {
        cin >> type;
        if (cin.fail()){
            break;
        }
        cin >> val;
        if (cin.fail()){
            break;
        }

        if (type == 'a'){
            vector<int>::iterator it = data.begin();
            data.insert(it, val);
            counter++;
        } else if (type == 'b'){
            vector<int>::iterator it = data.end();
            data.insert(it, val);
        }
    }

    // Sorting a and b respectively
    sort (data.begin(), data.begin()+counter);
    sort (data.begin()+counter, data.end());

    // Print vector
    for (auto e: data) {
        cout << e << " ";
    }
    cout << endl;    

    return 0;
}