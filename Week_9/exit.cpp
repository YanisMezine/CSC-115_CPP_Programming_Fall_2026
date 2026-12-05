#include <iostream>
#include <cstdlib>
using namespace std;

double subtotal = 0.0;

void function();
double getTax(double);
double getTip(double);

int main() {
    cout << "Please enter the subtotal: ";
    cin >> subtotal;
    getTax(subtotal);
    getTip(subtotal);
    function();
    return 0;
}

void function() {
    cout << "This program terminates with exit().\n";
    cout << "Bye!\n";
    exit(0);
    cout << "This line is never reached.\n";
}

double getTax(double subtotal) {
    cout << "getTax called : $" << subtotal << endl;
    return 5.00;
}

double getTip(double subtotal) {
    cout << "getTip called : $" << subtotal << endl;
    return 10.00;
}