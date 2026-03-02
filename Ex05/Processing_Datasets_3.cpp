// Assignment 5, Exercise 3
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

    // Read and insert values in 2 vectors sorted in a and b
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

    // Calculate dot product
    int dotProduct = 0;
    vector<int>::iterator itA = dataA.begin();
    vector<int>::iterator itB = dataB.begin();
    while (itA != dataA.end() && itB != dataB.end()){
        dotProduct += (*itA * *itB);
        itA++;
        itB++;
    }
    cout << dotProduct << endl;  

    return 0;
}