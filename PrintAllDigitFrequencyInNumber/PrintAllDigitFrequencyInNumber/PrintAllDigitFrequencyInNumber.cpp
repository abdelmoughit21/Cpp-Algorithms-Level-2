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

int DigitFrequencyInANumber(int num, int digit) {

    int Counter = 0, Remainder = 0;

    while (num > 0) {

        Remainder = num % 10;

        if (digit == Remainder)
            Counter++;

        num /= 10;

    }

    return Counter;

}

void PrintAllDigitFrequencyInNumber(int num) {

    for (int i = 0; i < 10; i++) {

        if (DigitFrequencyInANumber(num, i) > 0)
            cout << "Digit " << i << " Frequency is " << DigitFrequencyInANumber(num, i) << " Time(s)\n";

    }

}

int main()
{

    PrintAllDigitFrequencyInNumber(ReadPositiveNumber("Enter your number : "));

    return 0;
}

