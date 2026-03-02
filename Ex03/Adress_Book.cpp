// Assignment 3, Exercise 3
#include <iostream>

using namespace std;

int main()
{
        bool stay = true;
        string op;
        int p;
        //enum Region {Hovedstaden, Midtjylland, Nordjylland, Sjaelland, Syddanmark};
        struct Page {
            string firstName;
            string middleName;
            string lastName;
            int phoneNumber;
            string streetAddress;
            int houseNumber;
            int zipCode;
            string region;
        };
        Page book[50] = {};
        while (stay) {
            cin >> op;
            Page page;
            if (op == "add") {
                cin >> p;
                if (book[p - 1].firstName.empty()) {
                    cin >> page.firstName;
                    cin >> page.middleName;
                    cin >> page.lastName;
                    cin >> page.phoneNumber;
                    cin >> page.streetAddress;
                    cin >> page.houseNumber;
                    cin >> page.zipCode;
                    cin >> page.region;
                    book[p - 1] = page;
                }
            } else if (op == "clr") {
                cin >> p;
                book[p - 1] = {};
            } else if (op == "qry") {
                cin >> p;
                if (!book[p - 1].firstName.empty()) {
                    cout << book[p - 1].firstName 
                    << "," << book[p - 1].middleName 
                    << "," << book[p - 1].lastName 
                    << "," << book[p - 1].phoneNumber
                    << "," << book[p - 1].streetAddress
                    << "," << book[p - 1].houseNumber
                    << "," << book[p - 1].zipCode 
                    << "," << book[p - 1].region << endl;
                }
            } else if (op == "quit") {
                stay = false;
            } else {}
        }
        return 0;
}