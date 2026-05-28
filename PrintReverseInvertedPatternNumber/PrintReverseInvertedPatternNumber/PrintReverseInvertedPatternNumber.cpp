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

void PrintReverseInvertedNumberPattern(int num) {

    for (int i = 1; i <= num; i++) {

        for (int j = 1; j <= i; j++) {

            cout << i;

        }

        cout << endl;

    }

}

int main()
{

    PrintReverseInvertedNumberPattern(ReadPositiveNumber("Enter your number : "));

    return 0;
}

