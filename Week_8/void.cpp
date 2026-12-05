// Coding Assignment 5 - Scientific Calculator
// Yanis Mezine

#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;

// Function prototypes
bool getNumber(double &);
bool getInteger(int &);
double power(double, double);
double sum(double, double);
double subtract(double, double);
double divide(double, double);
int remainder(int, int);
double multiply(double, double);
double logarithm(double);
double naturalLog(double);

int main() {
    int choice, a, b;
    double number1, number2, result;
    string again = "Y";

    cout << fixed << setprecision(2);

    // Main calculator loop
    while (again == "Y" || again == "y") {

        // Menu section
        cout << "\n========================================\n";
        cout << "        SCIENTIFIC CALCULATOR\n";
        cout << "========================================\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Power\n";
        cout << "6. Base-10 Logarithm\n";
        cout << "7. Natural Logarithm\n";
        cout << "8. Modulus\n";
        cout << "9. Exit\n";
        cout << "========================================\n";

        cout << "Enter your choice: ";
        if (!getInteger(choice))
            break;

        // Menu input validation
        while (choice < 1 || choice > 9) {
            cout << "Invalid choice. Enter a number from 1 to 9: ";
            if (!getInteger(choice))
                return 0;
        }

        if (choice == 9)
            break;

        // Input and process section
        if (choice == 8) {
            cout << "Enter the first integer: ";
            if (!getInteger(a))
                break;

            cout << "Enter the second integer: ";
            if (!getInteger(b))
                break;

            if (b == 0) {
                cout << "Error: Modulus by zero is not allowed.\n";
                continue;
            }

            cout << "Remainder: " << remainder(a, b) << endl;
        }

        else if (choice == 6 || choice == 7) {
            cout << "Enter a positive number: ";
            if (!getNumber(number1))
                break;

            while (number1 <= 0) {
                cout << "Invalid input. The number must be greater than 0.\n";
                cout << "Enter a positive number: ";
                if (!getNumber(number1))
                    return 0;
            }

            if (choice == 6)
                result = logarithm(number1);
            else
                result = naturalLog(number1);

            cout << "Result: " << result << endl;
        }

        else {
            if (choice == 5)
                cout << "Enter the base: ";
            else
                cout << "Enter the first number: ";

            if (!getNumber(number1))
                break;

            if (choice == 5)
                cout << "Enter the exponent: ";
            else
                cout << "Enter the second number: ";

            if (!getNumber(number2))
                break;

            if (choice == 4 && number2 == 0) {
                cout << "Error: Division by zero is not allowed.\n";
                continue;
            }

            if (choice == 1)
                result = sum(number1, number2);
            else if (choice == 2)
                result = subtract(number1, number2);
            else if (choice == 3)
                result = multiply(number1, number2);
            else if (choice == 4)
                result = divide(number1, number2);
            else
                result = power(number1, number2);

            cout << "Result: " << result << endl;
        }

        // Repeat calculation input validation
        cout << "\nWould you like to perform another calculation?\n";
        cout << "Enter Y for Yes or N for No: ";

        if (!(cin >> again))
            break;

        while (again != "Y" && again != "y" &&
               again != "N" && again != "n") {
            cout << "Invalid choice. Please enter Y or N: ";
            if (!(cin >> again))
                return 0;
        }
    }

    cout << "\nThank you for using the Scientific Calculator!\n";
    cout << "Goodbye.\n";

    return 0;
}

// Numeric input validation
bool getNumber(double &number) {
    while (!(cin >> number)) {
        if (cin.eof())
            return false;

        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input. Please enter a number: ";
    }

    cin.ignore(10000, '\n');
    return true;
}

// Integer input validation
bool getInteger(int &number) {
    double value;

    while (true) {
        if (!getNumber(value))
            return false;

        if (value >= -2147483647.0 && value <= 2147483647.0) {
            number = static_cast<int>(value);

            if (value == number)
                return true;
        }

        cout << "Invalid input. Please enter a whole number: ";
    }
}

// Calculation functions
double power(double a, double b) {
    double value = pow(a, b);
    return value;
}

double sum(double a, double b) {
    double value = a + b;
    return value;
}

double subtract(double a, double b) {
    double value = a - b;
    return value;
}

double divide(double a, double b) {
    double value = a / b;
    return value;
}

int remainder(int a, int b) {
    int value = a % b;
    return value;
}

double multiply(double a, double b) {
    double value = a * b;
    return value;
}

double logarithm(double a) {
    double value = log10(a);
    return value;
}

double naturalLog(double a) {
    double value = log(a);
    return value;
}