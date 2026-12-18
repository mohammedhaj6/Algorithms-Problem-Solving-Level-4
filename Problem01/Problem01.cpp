#include <iostream>
#include<string>



using namespace std;



string numberToText(int number) {

    if (number == 0) {
        return "";
    }
    else if (number>=1 && number<=19) {

        string arr[] = {
             "", "One", "Two", "Three", "Four",
        "Five", "Six", "Seven", "Eight", "Nine",
        "Ten", "Eleven", "Twelve", "Thirteen",
        "Fourteen", "Fifteen", "Sixteen",
        "Seventeen", "Eighteen", "Nineteen"
        };

        return arr[number] + "";
    }
    else if (number>= 20 && number <= 99) {

        string arr[] = {
           "", "", "Twenty", "Thirty", "Forty",
    "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
        };

        return arr[number/10]+ " "+ numberToText(number % 10);
    }
    else if (number >= 100 && number <= 199) {

        return "One Hundred " + numberToText(number % 100);


    }
    else if (number >= 200 && number <= 999) {

        return numberToText(number / 100) + "Hundreds " + numberToText(number % 100);



    }
    else if (number >= 1000 && number <= 1999) {

        return "One Thousand " + numberToText(number % 1000);


    }
    else if (number >= 2000 && number <= 999999) {

        return numberToText(number / 1000) + "Thousands " + numberToText(number % 1000);


    }
    else if (number >= 1000000 && number <= 1999999) {

        return "One Million " + numberToText(number % 1000000);

    }
    else if (number >= 2000000 && number <= 999999999) {

        return numberToText(number / 1000000) + "Millions " +
            numberToText(number % 1000000);

    }
    else if (number >= 1000000000 && number <= 1999999999) {

        return "One Billion " + numberToText(number %
            1000000000);
    }
    else
    {
        return numberToText(number / 1000000000) + "Billions " +
            numberToText(number % 1000000000);
    }



}


int readNumFroUser() {
    int num;

    cout << "Please Enter Your Number? ";
    cin >> num;
    return num;

}


int main()
{
   int num =  readNumFroUser();

    cout << endl << numberToText(num)<<endl;



}

