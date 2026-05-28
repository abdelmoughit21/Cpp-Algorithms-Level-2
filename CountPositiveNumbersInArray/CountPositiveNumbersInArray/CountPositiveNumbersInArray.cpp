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

void FillArrayWithRandomNumbersFromMinus100To100(int arr[], int& arrLength) {

    arrLength = ReadPositiveNumber("Enter how many elements do you want : ");

    for (int i = 0; i < arrLength; i++) {

        arr[i] = RandomNumber(-100, 100);

    }

}

int CountPositiveNumbersInArray(int arr[], int arrLength) {

    int Counter = 0;

    for (int i = 0; i < arrLength; i++) {

        if (arr[i] >= 0)
            Counter++;

    }

    return Counter;

}

void PrintArray(int arr[], int arrLength) {

    for (int i = 0; i < arrLength; i++) {

        cout << arr[i] << " ";

    }

}

int main()
{

    srand((unsigned)time(NULL));

    int arr[100], arrLength = 0;

    FillArrayWithRandomNumbersFromMinus100To100(arr, arrLength);

    cout << "\nArray elements : ";

    PrintArray(arr, arrLength);

    cout << "\nOdd numbers Count : " << CountPositiveNumbersInArray(arr, arrLength);

    return 0;
}

