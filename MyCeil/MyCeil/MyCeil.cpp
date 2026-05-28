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

int myCeil(float num) {

    if (abs(getFraction(num)) > 0)
        return (num > 0) ? (int)num + 1 : (int)num;
    else
        return num;

}

int main()
{

    float num = ReadNumber("Enter your number : ");

    cout << myCeil(num) << endl;

    cout << ceil(num) << endl;

    return 0;
}
