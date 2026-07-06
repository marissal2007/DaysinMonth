// DaysinMonth.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
    using namespace std;

   int main() {
       int month, year, days;
        bool leapYear;

        // month and year input 
        cout << "Enter a month (1-12): ";
        cin >> month;
        cout << "Enter a year: ";
        cin >> year;


        // validate
        if (month < 1 || month > 12) {
            cout << "Invalid number. Enter a integer between 1 and 12." << endl;
            return 0;
        }

        
        // Determine if leap year
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                leapYear = true;
            }
            else {
                leapYear = false;
            }
        }
        else {
            if (year % 4 == 0) {
                leapYear = true;
            }
            else {
                leapYear = false;
            }
        }

        // Determine number of days
        if (month == 1 || month == 3 || month == 5 || month == 7 ||
            month == 8 || month == 10 || month == 12) {
            days = 31;
        }
        else if (month == 4 || month == 6 || month == 9 || month == 11) {
            days = 30;
        }
        else { // month == 2
            if (leapYear) {
                days = 29;
            }
            else {
                days = 28;
            }
        }

        cout << days << " days" << endl;

        return 0;
   
}

