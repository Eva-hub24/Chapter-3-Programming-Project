// Program 1: Ingredient Adjuster
// Author: Eva
// Description: Asks the user how many cookies they want to make,
//              then calculates the adjusted ingredient amounts based
//              on a base recipe that makes 48 cookies.

#include <iostream>
using namespace std;

int main() {
    // Base recipe constants (makes 48 cookies)
    const double BASE_COOKIES = 48.0;
    const double BASE_SUGAR   = 1.5;   // cups
    const double BASE_BUTTER  = 1.0;   // cups
    const double BASE_FLOUR   = 2.75;  // cups

    // Get desired number of cookies from user
    double desiredCookies;
    cout << "How many cookies would you like to make? ";
    cin >> desiredCookies;

    // Calculate scaling factor
    double scale = desiredCookies / BASE_COOKIES;

    // Calculate adjusted ingredient amounts
    double sugar  = BASE_SUGAR  * scale;
    double butter = BASE_BUTTER * scale;
    double flour  = BASE_FLOUR  * scale;

    // Display results
    cout << "\nIngredients needed for " << desiredCookies << " cookies:" << endl;
    cout << "-------------------------------------------" << endl;
    cout << "Sugar:  " << sugar  << " cups" << endl;
    cout << "Butter: " << butter << " cups" << endl;
    cout << "Flour:  " << flour  << " cups" << endl;

    return 0;
}
