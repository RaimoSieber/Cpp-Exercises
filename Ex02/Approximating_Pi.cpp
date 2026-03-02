// Assignment 2, Exercise 3
#include <iostream>
#include <math.h>

using namespace std;

double pi(int n) 
{
    double pi = 0;
    for (int i=0; i<n; i++) {
        pi += 4 * (pow(-1,i)/(2*i + 1));
    }
    return pi;
}

int main() 
{
        int n;
        cin >> n;
        double pi_approx = pi(n);
        cout << pi_approx << endl;
        return 0;
}
