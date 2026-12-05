#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>


using namespace std;

// Function prototypes Getters
void getEmployeeName(string&);
int getEmployeeID(int);
double getHourlyRate();
double getHoursWorked();

// Function prototypes Setters
void setEmployeeName(string&);
void setEmployeeID(int&);
void setHourlyRate(double&);
void setHoursWorked(double&);

// Function prototypes Menu
void updatePayroll(string&,int&,double&,double&);

void printPayroll(string,int,double,double);

// Function prototypes Calculations
double getOvertimeHours(double);
double calculateRegularPay(double,double);
double calculateOvertimePay(double,double);
double calculateGrossPay(double,double);



int main(){
    string employeeName ="";
    int employeeID = 0;
    getEmployeeName(employeeName);
    employeeID = getEmployeeID(employeeID);

    double hourlyRate = getHourlyRate();
    double hoursWorked = getHoursWorked();

    int choice = 0;

    cout << fixed << setprecision(2);

    while(choice != 3){
        cout << "\nEmployee Payroll System" << endl;
        cout << "1. Update Payroll" << endl;
        cout << "2. Print Payroll" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if(cin.fail()){
            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0;
        }

        if(choice == 1){
            cin.ignore(10000, '\n');
            updatePayroll(employeeName,employeeID,hourlyRate,hoursWorked);
        }
        else if(choice == 2){
            printPayroll(employeeName,employeeID,hourlyRate,hoursWorked);
        }
        else if(choice == 3){
            cout << "Thank you for using the Employee Payroll System." << endl;
            cout << "Goodbye!" << endl;
        }
        else{
            cout << "Invalid choice. Please enter 1, 2, or 3." << endl;
        }
    }

    return 0;
}



//=========================== These Are Getters ==========================

void getEmployeeName(string &employeeName){
    cout << "Enter Employee Name: ";
    getline(cin, employeeName);

    while(employeeName == ""){
        cout << "Please enter a name: ";
        getline(cin, employeeName);
    }
}

int getEmployeeID(int employeeID){
    cout << "Enter Employee ID: ";
    cin >> employeeID;

    while(cin.fail() || employeeID <= 0){
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid Employee ID. Please try again: ";
        cin >> employeeID;
    }

    return employeeID;
}

double getHourlyRate(){
    double hourlyRate;

    cout << "Enter Hourly Rate: ";
    cin >> hourlyRate;

    while(cin.fail() || hourlyRate <= 0){
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid Hourly Rate. Please try again: ";
        cin >> hourlyRate;
    }

    return hourlyRate;
}

double getHoursWorked(){
    double hoursWorked;

    cout << "Enter Hours Worked: ";
    cin >> hoursWorked;

    while(cin.fail() || hoursWorked < 0 || hoursWorked > 168){
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid Hours. Please enter between 0 and 168: ";
        cin >> hoursWorked;
    }

    return hoursWorked;
}



//=========================== These Are Setters ==========================

void setEmployeeName(string &employeeName){
    getEmployeeName(employeeName);
}

void setEmployeeID(int &employeeID){
    employeeID = getEmployeeID(employeeID);
}

void setHourlyRate(double &hourlyRate){
    hourlyRate = getHourlyRate();
}

void setHoursWorked(double &hoursWorked){
    hoursWorked = getHoursWorked();
}



//=========================== These Are Calculations ==========================

double getOvertimeHours(double hoursWorked){
    double value = 0;

    if(hoursWorked > 40){
        value = hoursWorked - 40;
    }

    return value;
}

double calculateRegularPay(double hourlyRate, double hoursWorked){
    double value;

    if(hoursWorked > 40){
        value = 40 * hourlyRate;
    }
    else{
        value = hoursWorked * hourlyRate;
    }

    return value;
}

double calculateOvertimePay(double hourlyRate, double hoursWorked){
    double value = getOvertimeHours(hoursWorked) * hourlyRate * 1.5;
    return value;
}

double calculateGrossPay(double hourlyRate, double hoursWorked){
    double value = calculateRegularPay(hourlyRate,hoursWorked)
                 + calculateOvertimePay(hourlyRate,hoursWorked);

    return value;
}



//=========================== These Are Menu Functions ==========================

void updatePayroll(string &employeeName, int &employeeID, double &hourlyRate, double &hoursWorked){
    cout << "\n========== Update Employee Payroll ==========" << endl;

    setEmployeeName(employeeName);
    setEmployeeID(employeeID);
    setHourlyRate(hourlyRate);
    setHoursWorked(hoursWorked);

    cout << "Payroll Updated Successfully!" << endl;
}

void printPayroll(string employeeName, int employeeID, double hourlyRate, double hoursWorked){
    double regularHours = hoursWorked;

    if(regularHours > 40){
        regularHours = 40;
    }

    cout << "\n========== Employee Payroll ==========" << endl;

    cout << "Employee Name: " << employeeName << endl;
    cout << "Employee ID: " << employeeID << endl;
    cout << "Hourly Rate: $" << hourlyRate << endl;
    cout << "Hours Worked: " << hoursWorked << endl;

    cout << "\nRegular Hours: " << regularHours << endl;
    cout << "Overtime Hours: " << getOvertimeHours(hoursWorked) << endl;

    cout << "\nRegular Pay: $" << calculateRegularPay(hourlyRate,hoursWorked) << endl;
    cout << "Overtime Rate: $" << hourlyRate * 1.5 << endl;
    cout << "Overtime Pay: $" << calculateOvertimePay(hourlyRate,hoursWorked) << endl;

    cout << "\nGross Pay: $" << calculateGrossPay(hourlyRate,hoursWorked) << endl;

    cout << "======================================" << endl;
}