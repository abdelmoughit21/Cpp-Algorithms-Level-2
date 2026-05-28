#include <iostream>
#include <cmath>
using namespace std;

float ReadNumber(string message) {

    float num = 0;

    cout << message;
    cin >> num;

    return num;

}

float getFraction(float num) {

    return float(num - (int)num);

}

int myRound(float num) {

    float decimalPart = abs(getFraction(num));
    int integerPart = abs((int)num);

    if (decimalPart > 0) {

        if (num > 0) {

            if (decimalPart >= .5)
                return integerPart + 1;
            else
                return integerPart;

        }
        else {

            if (decimalPart >= .5)
                return (integerPart * -1) - 1;
            else
                return (integerPart * -1);

        }

    }
    else {

        return num;

    }

}

int main()
{

    float num = ReadNumber("Enter your number : ");

    cout << myRound(num) << endl;

    cout << round(num) << endl;

    return 0;
}
