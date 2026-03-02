// Assignment 6, Exercise 1
#include <iostream>

using namespace std;

// Function declaration
int Greatest_Common_Divisor(int num1, int num2);
int Least_Common_Multiple(int num1, int num2);

// Class declaration
class fraction {
private:
    // Internal representation of a fraction as two integers
    int numerator;
    int denominator;

public:
    // Class constructor
    fraction(int n, int d);

    // Methods to update the fraction
    void add(fraction f);
    void mult(fraction f);
    void div(fraction f);

    // Display method
    void display(void);
};


// Constructor
fraction::fraction(int numerator, int denominator) {
    this->numerator = numerator;
    this->denominator = denominator;
}


// Methods
void fraction::add(fraction f) {
    numerator = numerator * (Least_Common_Multiple(denominator, f.denominator) / denominator) + f.numerator * (Least_Common_Multiple(denominator, f.denominator) / f.denominator);
    denominator = Least_Common_Multiple(denominator, f.denominator);
}

void fraction::mult(fraction f) {
    numerator *= f.numerator;
    denominator *= f.denominator;
}

void fraction::div(fraction f) {
    numerator *= f.denominator;
    denominator *= f.numerator;
}

void fraction::display(void) {
    int greatestCommonDivisor = Greatest_Common_Divisor(numerator, denominator);
    numerator /= greatestCommonDivisor;
    denominator /= greatestCommonDivisor;

    cout << numerator << " / " << denominator << endl;
}


// Main function
int main() {
    int a, b, c, d;
    string op, dummy;

    while (true) {
        //Input
        cin >> a;
        if (cin.fail()){
            break;
        }
        cin >> dummy;
        cin >> b;
        cin >> op;
        cin >> c;
        cin >> dummy;
        cin >> d;

        // Initiate objects
        fraction frac1(a, b);
        fraction frac2(c, d);

        // Operation
        if (op == "+"){
            frac1.add(frac2);
        } else if (op == "*"){
            frac1.mult(frac2);
        } else if (op == "div"){
            frac1.div(frac2);
        }

        // Output
        frac1.display();
    }

    return 0;
}


// Helper functions
int Greatest_Common_Divisor(int num1, int num2) {
    int temp;
    while (num2 != 0){
        temp = num1 % num2;
        num1 = num2;
        num2 = temp; 
    }
    return num1;
}

int Least_Common_Multiple(int num1, int num2) {
    return (num1 * num2) / Greatest_Common_Divisor(num1, num2);
}