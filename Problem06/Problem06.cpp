#include <iostream>
#include<string>



using namespace std;

int readYearFromUser() {

    int year;

    cout << "Please Enter A Year To Check ? ";
    cin >> year;
    return year;

}


int readMonthFromUser() {

    int month;
    cout << "\nPlease Enter A Month To Check ? ";
    cin >> month;
    return month;

}


bool isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}



int numOfDayInMonth(short month, int year) {


    if (month < 1 || month >12) {
        return 0;
    }



    int daysInMonth[] = {
     31, 28, 31, 30, 31, 30,
     31, 31, 30, 31, 30, 31
    };

    return month == 2 && isLeapYear(year) ? 29 : daysInMonth[month-1] ;








}
int main()
{
    int year = readYearFromUser();
    int month = readMonthFromUser();

    cout << "\nNumber Of Days In Month [ " << month << " ] Is " << numOfDayInMonth(month, year) << endl;
}

