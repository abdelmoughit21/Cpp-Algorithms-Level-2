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

void PrintLetterPattern(int num) {

    for (int i = 65; i <= 65 + num - 1; i++) {

        for (int j = 65; j <= i; j++) {

            cout << char(i);

        }

        cout << endl;

    }

}

int main()
{

    PrintLetterPattern(ReadPositiveNumber("Enter your number : "));

    return 0;
}

