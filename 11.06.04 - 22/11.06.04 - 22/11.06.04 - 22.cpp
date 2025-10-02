// Andrew Stein
// 5/16/2023
// The purpose of this program is to calculate the total gross pay of employees 

#include <iostream>
using namespace std;

double calculateGrossPay(int fhoursWorked, double fpayRate) {
    double fcurrentEmployeeGrossPay = 0.0;
    //determine pay
    if (fhoursWorked > 40) {
        fhoursWorked -= 40;
        fcurrentEmployeeGrossPay = (40 * fpayRate) + (fhoursWorked * fpayRate * 1.5);
    }
    else
        fcurrentEmployeeGrossPay = fhoursWorked * fpayRate;
    //endif
    return fcurrentEmployeeGrossPay;
}

int main()
{
    //declare variables
    int anotherEmployee = 0;
    int hoursWorked = 0;
    double payRate = 0.0;
    double totalGrossPay = 0.0;
    double currentEmployeeGrossPay = 0.0;
    

    while (anotherEmployee != -1) {

        cout << "Enter Hours Worked: ";
        cin >> hoursWorked;
        cout << "Enter Payrate: ";
        cin >> payRate;

        currentEmployeeGrossPay = calculateGrossPay(hoursWorked, payRate);
        cout << "Your current employee has a gross pay of " << currentEmployeeGrossPay << endl;

        totalGrossPay += currentEmployeeGrossPay;

        cout << "Would you like another employee (enter 1 for yes and -1 for no): ";
        cin >> anotherEmployee;
    }
    cout << "Your total gross pay is " << totalGrossPay << endl;

    system("pause");
    return 0;
}// end of main function

