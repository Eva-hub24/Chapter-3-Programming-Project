// Program 3: Interest Earned
// Author: Eva
// Description: Asks the user for a principal, interest rate, and number of
//              times compounded per year. Calculates and displays the
//              balance after one year and the interest earned.
//
// Formula: Balance = Principal * (1 + Rate / T) ^ T

#include <iostream>
#include <cmath>     // for pow()
#include <iomanip>   // for setprecision and fixed
using namespace std;

int main() {
    // Variables for user input
    double principal;
    double rate;
    int    timesCompounded;

    // Get input from user
    cout << "Interest Earned Calculator" << endl;
    cout << "--------------------------" << endl;
    cout << "Enter the principal (starting balance): $";
    cin >> principal;

    cout << "Enter the annual interest rate (e.g. 0.04 for 4%): ";
    cin >> rate;

    cout << "Enter the number of times interest is compounded per year: ";
    cin >> timesCompounded;

    // Calculate balance after one year using compound interest formula
    double balance  = principal * pow((1 + rate / timesCompounded), timesCompounded);
    double interest = balance - principal;

    // Display results formatted to 2 decimal places
    cout << fixed << setprecision(2);
    cout << "\n--- Interest Report ---" << endl;
    cout << "Principal:        $" << principal << endl;
    cout << "Interest Rate:     " << (rate * 100) << "%" << endl;
    cout << "Compounded:        " << timesCompounded << " time(s) per year" << endl;
    cout << "Balance after 1 year: $" << balance  << endl;
    cout << "Interest earned:      $" << interest << endl;

    return 0;
}
