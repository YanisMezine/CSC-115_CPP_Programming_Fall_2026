// Yanis Mezine - Company Payroll Assignment (Only using Arrays, no functions)
#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>

using namespace std;

const int CompanySize = 5;

string EmployeeName[CompanySize];
int EmployeeID[CompanySize];
double HourlyRate[CompanySize];
double HoursWorked[CompanySize];

double RegularHours[CompanySize];
double OvertimeHours[CompanySize];
double RegularPay[CompanySize];
double OvertimeRate[CompanySize];
double OvertimePay[CompanySize];
double GrossPay[CompanySize];


int main(){

    double TotalRegularPay = 0;
    double TotalOvertimePay = 0;
    double TotalGrossPay = 0;

    cout << fixed << setprecision(2);


    //=========================== Input Section ==========================

    cout << "========================================" << endl;
    cout << "        EMPLOYEE PAYROLL SYSTEM" << endl;
    cout << "========================================" << endl;

    cout << "Onboarding " << CompanySize << " Employees..." << endl;

    for(int count = 0; count < CompanySize; count++){

        cout << "\n========================================" << endl;
        cout << "        EMPLOYEE " << count+1 << " ONBOARDING" << endl;
        cout << "========================================" << endl;

        cout << "Enter employee name: ";
        getline(cin, EmployeeName[count]);

        cout << "Enter employee ID: ";
        cin >> EmployeeID[count];

        while(EmployeeID[count] <= 0){
            cout << "Invalid employee ID. Enter a value greater than 0: ";
            cin >> EmployeeID[count];
        }

        cout << "Enter hourly pay rate: ";
        cin >> HourlyRate[count];

        while(HourlyRate[count] <= 0){
            cout << "Invalid hourly pay rate. Enter a value greater than 0: ";
            cin >> HourlyRate[count];
        }

        cout << "Enter hours worked: ";
        cin >> HoursWorked[count];

        while(HoursWorked[count] < 0 || HoursWorked[count] > 168){
            cout << "Invalid hours worked. Enter between 0 and 168: ";
            cin >> HoursWorked[count];
        }

        cin.ignore();

        cout << "Employee " << count+1 << " successfully onboarded." << endl;
    }


    //=========================== Process Section ==========================

    for(int count = 0; count < CompanySize; count++){

        if(HoursWorked[count] > 40){
            RegularHours[count] = 40;
            OvertimeHours[count] = HoursWorked[count] - 40;
        }
        else{
            RegularHours[count] = HoursWorked[count];
            OvertimeHours[count] = 0;
        }

        RegularPay[count] = RegularHours[count] * HourlyRate[count];

        OvertimeRate[count] = HourlyRate[count] * 1.5;

        OvertimePay[count] = OvertimeHours[count] * OvertimeRate[count];

        GrossPay[count] = RegularPay[count] + OvertimePay[count];
    }


    //=========================== Output Section ==========================

    cout << "\n========================================" << endl;
    cout << "          EMPLOYEE PAYROLL REPORT" << endl;
    cout << "========================================" << endl;

    for(int count = 0; count < CompanySize; count++){

        cout << "\nEmployee " << count+1 << endl;
        cout << "----------------------------------------" << endl;

        cout << "Employee Name: " << EmployeeName[count] << endl;
        cout << "Employee ID: " << EmployeeID[count] << endl;
        cout << "Hourly Pay Rate: $" << HourlyRate[count] << endl;
        cout << "Hours Worked: " << HoursWorked[count] << endl;

        cout << "\nRegular Hours: " << RegularHours[count] << endl;
        cout << "Overtime Hours: " << OvertimeHours[count] << endl;

        cout << "Regular Pay: $" << RegularPay[count] << endl;
        cout << "Overtime Rate: $" << OvertimeRate[count] << endl;
        cout << "Overtime Pay: $" << OvertimePay[count] << endl;
        cout << "Gross Pay: $" << GrossPay[count] << endl;
    }


    //=========================== Payroll Summary Section ==========================

    for(int count = 0; count < CompanySize; count++){

        TotalRegularPay += RegularPay[count];
        TotalOvertimePay += OvertimePay[count];
        TotalGrossPay += GrossPay[count];
    }

    cout << "\n========================================" << endl;
    cout << "             PAYROLL SUMMARY" << endl;
    cout << "========================================" << endl;

    cout << "Number of Employees: " << CompanySize << endl;

    cout << "Total Regular Payroll: $" << TotalRegularPay << endl;
    cout << "Total Overtime Payroll: $" << TotalOvertimePay << endl;
    cout << "Total Gross Payroll: $" << TotalGrossPay << endl;

    cout << "========================================" << endl;
    cout << "       END OF PAYROLL REPORT" << endl;
    cout << "========================================" << endl;

    return 0;
}
