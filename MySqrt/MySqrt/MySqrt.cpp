#include <iostream>
#include <cmath>
using namespace std;

float ReadNumber(string message) {

    float num = 0;

    cout << message;
    cin >> num;

    return num;

}

int mySqrt(float num) {

    return pow(num , 0.5);

}

int main()
{

    float num = ReadNumber("Enter your number : ");

    cout << mySqrt(num) << endl;

    cout << sqrt(num) << endl;

    return 0;
}
