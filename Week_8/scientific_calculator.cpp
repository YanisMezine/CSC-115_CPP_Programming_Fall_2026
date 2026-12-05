
 // Yanis Mezine - Scientific Calculator Assignment
#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>

using namespace std;

// Function prototypes
double power(double, double);
double sum(double, double);
double subtract(double, double);
double divide(double, double);
int remainder(int, int);
double multiply(double, double);
double logarithm(double);
double naturalLog(double);



int main() {

    //=========================== Variables ==========================

    int choice, a, b;
    double number1, number2, result;
    string again = "Y";

    cout << fixed << setprecision(2);


    //=========================== Menu Section ==========================

    while(again == "Y" || again == "y") {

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


        //=========================== Input Validation Section ==========================

        cout << "Enter your choice: ";
        cin >> choice;

        while(choice < 1 || choice > 9) {
            cout << "Invalid choice. Enter a number from 1 to 9: ";
            cin >> choice;
        }

        if(choice == 9) {
            break;
        }


        //=========================== Input and Process Section ==========================

        if(choice == 8) {

            cout << "Enter the first integer: ";
            cin >> a;

            cout << "Enter the second integer: ";
            cin >> b;

            if(b == 0) {
                cout << "Error: Modulus by zero is not allowed.\n";
                continue;
            }

            cout << "Remainder: " << remainder(a, b) << endl;
        }

        else if(choice == 6 || choice == 7) {

            cout << "Enter a positive number: ";
            cin >> number1;

            while(number1 <= 0) {
                cout << "Invalid input. The number must be greater than 0.\n";
                cout << "Enter a positive number: ";
                cin >> number1;
            }

            if(choice == 6) {
                result = logarithm(number1);
            }
            else {
                result = naturalLog(number1);
            }

            cout << "Result: " << result << endl;
        }

        else {

            if(choice == 5) {
                cout << "Enter the base: ";
            }
            else {
                cout << "Enter the first number: ";
            }

            cin >> number1;

            if(choice == 5) {
                cout << "Enter the exponent: ";
            }
            else {
                cout << "Enter the second number: ";
            }

            cin >> number2;


            //=========================== Calculation Section ==========================

            if(choice == 4 && number2 == 0) {
                cout << "Error: Division by zero is not allowed.\n";
                continue;
            }

            if(choice == 1) {
                result = sum(number1, number2);
            }
            else if(choice == 2) {
                result = subtract(number1, number2);
            }
            else if(choice == 3) {
                result = multiply(number1, number2);
            }
            else if(choice == 4) {
                result = divide(number1, number2);
            }
            else {
                result = power(number1, number2);
            }

            cout << "Result: " << result << endl;
        }


        //=========================== Repeat Section ==========================

        cout << "\nWould you like to perform another calculation?\n";
        cout << "Enter Y for Yes or N for No: ";
        cin >> again;

        while(again != "Y" && again != "y" &&
              again != "N" && again != "n") {
            cout << "Invalid choice. Please enter Y or N: ";
            cin >> again;
        }
    }

    cout << "\nThank you for using the Scientific Calculator!\n";
    cout << "Goodbye.\n";

    return 0;
}



//=========================== These Are Calculations ==========================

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
