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

int SumOfNumbersDigits(int num) {

    int Remainder = 0;
    int Sum = 0;

    while (num > 0) {

        Remainder = num % 10;

        Sum += Remainder;

        num /= 10;

    }

    return Sum;

}

void PrintResult(int num) {

    cout << "\nSum of digits = " << SumOfNumbersDigits(num);

}

int main()
{

    PrintResult(ReadPositiveNumber("Enter your number : "));

    return 0;
}

