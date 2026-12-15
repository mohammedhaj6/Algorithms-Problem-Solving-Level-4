#include <iostream>
#include<string>



using namespace std;




int readYearFromUser() {
    int year;

    cout << "Please Enter A Year To Check ? ";
    cin >> year;
    return year;

}


bool isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}


int numOfDayInYear(int year) {

    return isLeapYear(year) ?  366 :  365;


}
int numOfHoursInYear(int year) {

    return isLeapYear(year) ? numOfDayInYear(year) *24 : numOfDayInYear(year) *24;
    

}

int numOfMinutesInYear(int year) {

    return isLeapYear(year) ? numOfHoursInYear(year) * 60 : numOfHoursInYear(year) * 60;
    

}

int numOfSecondsInYear(int year) {

    return isLeapYear(year) ? numOfMinutesInYear(year) * 60 : numOfMinutesInYear (year)* 60;
    

}




int main()
{


    int year = readYearFromUser();
    cout <<"\nNumber Of Days In Year [ "<< year << " ] Is " << numOfDayInYear(year) << endl;
    cout << "Number Of Hours In Year [ " << year << " ] Is " << numOfHoursInYear(year) << endl;
    cout << "Number Of Minutes In Year [ " << year << " ] Is " << numOfMinutesInYear(year) << endl;
    cout << "Number Of Seconds In Year [ " << year << " ] Is " << numOfSecondsInYear(year) << endl;


}

