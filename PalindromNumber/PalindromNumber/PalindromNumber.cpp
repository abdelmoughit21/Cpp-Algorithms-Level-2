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

        num1 = num1 * 10 + Remainder;

        num /= 10;

    }

    return num1;

}

bool isPalindrom(int num) {

    return num == ReverseNumber(num);

}

void PrintResult(int num) {

    if (isPalindrom(num)) {
        cout << "YES , it is a Palindrom number.";
    }
    else {
        cout << "NO , it is not a Palindrom number.";
    }

}


int main()
{

    PrintResult(ReadPositiveNumber("Enter your number : "));


    return 0;
}

