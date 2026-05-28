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

void PrintDigitsInReversedOrder(int num) {

    int Remainder = 0;

    while (num > 0) {

        Remainder = num % 10;

        cout << Remainder << endl;

        num /= 10;

    }

}

int main()
{

    PrintDigitsInReversedOrder(ReadPositiveNumber("Enter your number : "));

    return 0;
}

