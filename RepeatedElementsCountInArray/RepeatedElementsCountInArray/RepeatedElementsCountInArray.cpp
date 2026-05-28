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

void ReadArray(int arr[], int& length) {

    length = ReadPositiveNumber("Enter how many elements do you want : ");

    for (int i = 0; i < length; i++) {

        cout << "Element [" << i + 1 << "] : ";
        cin >> arr[i];

    }

}

int RepeatedTimes(int arr[], int length, int numToCkeck) {

    int Counter = 0;

    for (int i = 0; i < length; i++) {

        if (arr[i] == numToCkeck)
            Counter++;

    }

    return Counter;

}

void PrintArray(int arr[], int length) {

    for (int i = 0; i < length; i++) {

        cout << i << " ";

    }

}

int main()
{

    int arr[100], length;

    ReadArray(arr, length);

    int num = ReadPositiveNumber("Enter the number you want to check : ");

    cout << "Original array : ";

    PrintArray(arr , length);

    cout << endl << num << " is repeated " << RepeatedTimes(arr, length, num) << " time(s)";

    return 0;
}


