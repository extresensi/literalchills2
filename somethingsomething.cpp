// 

//File Name: somethingsomething.ccp

//Programmer: Charles Duncan

//Date: 9/19/2025

//Requirements: 

// write a program that asks user how many cookies he or she wants to make, then displays the number of cups of each ingredients needed for the specified number of cookies.

//

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Original recipe
    const double sugar = 1.5;    // cups
    const double butter = 1.0;   // cups
    const double flour = 2.75;   // cups
    const int cookies = 48;      // number of cookies produced by original recipe

    int desiredCookies;
    cout << "Enter the number of cookies you want to make: ";
    cin >> desiredCookies;

    // Scale factors
    double factor = static_cast<double>(desiredCookies) / cookies;

    // Calculate required ingredients
    double neededSugar = sugar * factor;
    double neededButter = butter * factor;
    double neededFlour = flour * factor;

    // Display results
    cout << fixed << setprecision(2);
    cout << "Cups of sugar needed: " << neededSugar << endl;
    cout << "Cups of butter needed: " << neededButter << endl;
    cout << "Cups of flour needed: " << neededFlour << endl;

    return 0;
}
