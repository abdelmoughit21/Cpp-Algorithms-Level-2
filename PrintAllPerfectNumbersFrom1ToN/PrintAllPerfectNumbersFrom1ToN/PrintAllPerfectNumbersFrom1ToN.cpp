#include <iostream>
using namespace std;

enum enPerfectNum { Perfect = 1, NotPerfect = 2 };

int ReadPositiveNumber(string message) {

    int num = 0;

    do {

        cout << message;
        cin >> num;

    } while (num <= 0);

    return num;

}

enPerfectNum IsPerfect(int num) {

    int sum = 0;

    for (int i = 1; i <= round(num / 2); i++) {

        if (num % i == 0)
            sum += i;

    }

    return (sum == num) ? enPerfectNum::Perfect : enPerfectNum::NotPerfect;

}

void PrintAllPerfectNumbersFrom1ToN(int num) {

    for (int i = 1; i < num; i++) {

        if (IsPerfect(i) == enPerfectNum::Perfect)
            cout << i << endl;

    }

}

int main()
{

    PrintAllPerfectNumbersFrom1ToN(ReadPositiveNumber("Enter your number : "));

    return 0;
}


