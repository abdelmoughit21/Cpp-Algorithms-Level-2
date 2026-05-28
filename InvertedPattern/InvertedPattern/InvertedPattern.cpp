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

void PrintInvertedNumberPattern(int num) {

    for (int i = num; i > 0; i--) {

        for (int j = i; j > 0; j--) {

            cout << i;

        }

        cout << endl;

    }

}

int main()
{

    PrintInvertedNumberPattern(ReadPositiveNumber("Enter your number : "));

    return 0;
}

