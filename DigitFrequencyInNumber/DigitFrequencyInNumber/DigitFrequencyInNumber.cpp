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

int DigitFrequencyInANumber(int num , int digit) {

    int Counter = 0, Remainder = 0;

    while (num > 0) {

        Remainder = num % 10;

        if (digit == Remainder)
            Counter++;

        num /= 10;

    }

    return Counter;

}

void PrintResult(int num , int digit) {

    cout << "\nDigit " << digit << " Frequency is " << DigitFrequencyInANumber(num , digit) << " Time(s).";

}

int main()
{

    PrintResult(ReadPositiveNumber("Enter your number : ") , ReadPositiveNumber("Enter your digit : "));

    return 0;
}

