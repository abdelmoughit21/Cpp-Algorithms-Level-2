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

int myFloor(float num) {

    if (abs(getFraction(num)) > 0)
        return (num > 0) ? (int)num : (int)num - 1;
    else
        return num;

}

int main()
{

    float num = ReadNumber("Enter your number : ");

    cout << myFloor(num) << endl;

    cout << floor(num) << endl;

    return 0;
}
