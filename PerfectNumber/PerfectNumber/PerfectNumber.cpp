#include <iostream>
using namespace std;

enum enPerfectNum { Perfect = 1 , NotPerfect = 2};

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

void PrintResult(int num) {

    if (IsPerfect(num) == enPerfectNum::Perfect) {

        cout << endl << num << " is Perfect.";

    }
    else {

        cout << endl << num << " is not Perfect.";

    }

}

int main()
{

    PrintResult(ReadPositiveNumber("Enter your number : "));


    return 0;
}

