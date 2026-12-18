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



int numOfDayInMonth(short month,int year) {


    if (month<1 || month >12) {
        return 0;
    }

    if (month == 2) {
        return isLeapYear(year) ? 29 : 28;
    }

    short arr31Day[7] = { 1,3,5,7,8,10,12 };
    for (short i = 0; i < 7;i++ ) {
        if (arr31Day[i] == month) {

            return 31;
        }
    }


   
 return 30;
      
    



   


}
int numOfHoursInMonth(short month, int year) {

    return isLeapYear(year) ? numOfDayInMonth(month, year) * 24 : numOfDayInMonth(month, year) * 24;


}

int numOfMinutesInMonth(short month, int year) {

    return isLeapYear(year) ? numOfHoursInMonth(month, year) * 60 : numOfHoursInMonth(month, year) * 60;


}

int numOfSecondsInMonth(short month, int year) {

    return isLeapYear(year) ? numOfMinutesInMonth(month, year) * 60 : numOfMinutesInMonth(month, year) * 60;


}


int main()
{
   
    int year = readYearFromUser();
    int month = readMonthFromUser();

    cout << "\nNumber Of Days In Month [ " << month << " ] Is " << numOfDayInMonth(month, year) << endl;
    cout << "Number Of Hours In Month [ " << month << " ] Is " << numOfHoursInMonth(month, year) << endl;
    cout << "Number Of Minutes In Month [ " << month << " ] Is " << numOfMinutesInMonth(month, year) << endl;
    cout << "Number Of Seconds In Month [ " << month << " ] Is " << numOfSecondsInMonth(month, year) << endl;




}

