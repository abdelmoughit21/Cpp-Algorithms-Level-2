#include <iostream>
#include <cmath>
using namespace std;

float ReadNumber(string message) {

    float num = 0;

    cout << message;
    cin >> num;

    return num;

}

float myABS(float num) {

    if (num < 0) {

        return num * -1;

    }
    else {

        return num;

    }

}

int main()
{

    float num = ReadNumber("Enter your number : ");
    
    cout << myABS(num) << endl;

    cout << abs(num) << endl;
    
    return 0;
}
