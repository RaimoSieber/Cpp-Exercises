// Assignment 1, Excersise 5
#include <iostream>

using namespace std;

int main()
{
        int n;
        cin >> n;
        float f;
        float sum = 0;
        for (int i = 1; i <= n; i++) {
            cin >> f;
            sum = sum + f;
        }
        cout << sum << endl;
        return 0;
}