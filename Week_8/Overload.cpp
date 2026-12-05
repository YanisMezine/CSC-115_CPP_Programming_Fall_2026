// This program uses overloaded functions.
#include <iostream>
#include <iomanip>
using namespace std;
// Function prototypes
int square(int);
double square(double);

int main()
{
int userInt;
double userFloat;
cout << fixed << showpoint << setprecision(2);
cout << "Enter an integer and a floating-point value: ";
cin >> userInt >> userFloat;
cout << "Here are their squares: ";
cout << square(userInt) << " and " << square(userFloat);
return 0;
}

// Returns the square of a double
double square(double number)
{
return number * number;
}

// Returns the square of an int
int square(int number)
{
return number * number;
}