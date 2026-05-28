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

int RandomNumber(int from, int to) {

    int randNum = rand() % (to - from + 1) + from;

    return randNum;

}

void FillArrayWithRandomNumbers(int arr[], int& length) {

    length = ReadPositiveNumber("Enter how many elements do you want : ");

    for (int i = 0; i < length; i++) {

        arr[i] = RandomNumber(1, 100);

    }

}

int SumArray(int arr[], int length) {

    int Sum = 0;

    for (int i = 0; i < length; i++) {

        Sum += arr[i];

    }

    return Sum;

}

float AverageArray(int arr[], int length) {

    return float(SumArray(arr, length) / length);

}

void PrintArray(int arr[], int length) {

    for (int i = 0; i < length; i++) {

        cout << arr[i] << " ";

    }

}

int main()
{

    srand((unsigned)time(NULL));

    int arr[100], length;

    FillArrayWithRandomNumbers(arr, length);

    cout << "\nArray elements : ";
    PrintArray(arr, length);

    cout << "\nAverage of all Numbers is " << AverageArray(arr, length);


    return 0;
}
