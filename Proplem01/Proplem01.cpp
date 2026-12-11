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

