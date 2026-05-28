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

void PrintInvertedLetterPattern(int num) {

    for (int i = 65 + num - 1 ; i >= 65; i--) {

        for (int j = i; j >= 65; j--) {

            cout << char(i);

        }

        cout << endl;

    }

}

int main()
{

    PrintInvertedLetterPattern(ReadPositiveNumber("Enter your number : "));

    return 0;
}

