#include <iostream>
#include<string>



using namespace std;




int readYearFromUser() {
    int year;

    cout << "Please Enter The Year ? ";
    cin >> year;
    return year;

}


bool isLeapYear(int year) {
    if (year % 400 == 0) {
        return true;
    }
    else if (year % 4 == 0 && year % 100 != 0) {
        return true;
    }
    else {
        return false;
    }
}





int main()
{


   int year = readYearFromUser();
    
   if (isLeapYear(year)) {
       cout << year << " is a leap Year .\n";
   }
   else
   {
       cout << year << " is not a leap Year .\n";
   }


}

