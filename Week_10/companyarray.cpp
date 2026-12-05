#include <iostream>
#include <string>
#include <cmath>

using namespace std; 
const int CompanySize = 3;
int HoursWorked[CompanySize];

int main(){

    for(int count = 0; count < CompanySize; count++){
        cout << "Hours worked by employee ID: " << count+1 << " : " << endl;
        cin >> HoursWorked[count];
    }
    cout << "================================" << endl;

    for(int count = 0; count < CompanySize; count++){
        cout << "Hours worked by employee ID: " << count+1 << " : " << HoursWorked[count] << endl;
    }
    return 0;
}