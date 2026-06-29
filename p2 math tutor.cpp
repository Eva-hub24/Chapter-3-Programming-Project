// Program 2: Math Tutor
// Author: Eva
// Description: Displays two random numbers for the student to add,
//              pauses until the student presses Enter, then shows
//              the correct answer. Uses cin.get() to pause (not system(pause)).

#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()
using namespace std;

int main() {
    // Seed the random number generator with current time
    srand(static_cast<unsigned int>(time(0)));

    // Generate two random numbers between 1 and 100
    int num1 = rand() % 100 + 1;
    int num2 = rand() % 100 + 1;

    // Display the problem
    cout << "Math Tutor" << endl;
    cout << "----------" << endl;
    cout << "What is the sum of these two numbers?" << endl;
    cout << endl;
    cout << "  " << num1 << endl;
    cout << "+ " << num2 << endl;
    cout << "-----" << endl;

    // Pause until student is ready to see the answer
    cout << "\nPress Enter when you are ready to see the answer...";
    cin.get();

    // Display the correct answer
    cout << "\nThe correct answer is: " << (num1 + num2) << endl;

    return 0;
}
