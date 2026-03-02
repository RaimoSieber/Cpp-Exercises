// Assignment 5, Exercise 2
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int main() {
    vector<int> dataA;
    vector<int> dataB;
    vector<int> data;
    char type;
    int val;
    int counter = 0;

    // Read and insert values in 2 vectors pre-sorted in a and b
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
            dataA.push_back(val);
        } else if (type == 'b'){
            dataB.push_back(val);
        }
    }

    // Insert values into 3rd vector
    vector<int>::iterator itA = dataA.begin();
    vector<int>::iterator itB = dataB.begin();
    while (itA != dataA.end() || itB != dataB.end()){
        if (itA != dataA.end()){
            data.push_back(*itA);
            itA++;
        }
        if (itB != dataB.end()){
            data.push_back(*itB);
            itB++;
        }
    }

    // Print vector
    for (auto e: data) {
        cout << e << " ";
    }
    cout << endl;    

    return 0;
}