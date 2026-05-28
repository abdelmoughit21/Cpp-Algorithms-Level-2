#include <iostream>
using namespace std;

int ReadPositiveNumber(string message) {

    int num = 0;

    do {

        cout << message;
        cin >> num;

    } while (num <= 0);

    return num;

}

int ReverseNumber(int num) {

    int num1 = 0, Remainder = 0;

    while (num > 0) {

        Remainder = num % 10;

        num1 = num1*10 + Remainder;

        num /= 10;

    }

    return num1;

}

void PrintResult(int num) {

    cout << "\nReverse is : " << ReverseNumber(num);

}

int main()
{

    PrintResult(ReadPositiveNumber("Enter your number : "));

    return 0;
}

