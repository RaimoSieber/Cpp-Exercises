// Assignment 9, Exercise 3

#include <iostream>
#include <vector>

using namespace std;


bool palindrome_checker(vector<int> list, int right, int left) {
    if (right <= left) {
        return true;
    } else if (list[right] != list[left]) {
        return false;
    } else {
        return palindrome_checker(list, right-1, left+1);
    }
}


int main() {

    int n;
    vector<int> list;
    while (cin >> n) {
        list.push_back(n);
    }

    if (palindrome_checker(list, list.size()-1, 0)) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }
    
    return 0;
}