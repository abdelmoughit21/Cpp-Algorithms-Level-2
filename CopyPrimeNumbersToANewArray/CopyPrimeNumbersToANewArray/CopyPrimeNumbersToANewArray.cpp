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

bool isPrime(int num) {

    for (int i = 2; i < round(num / 2); i++) {

        if (num % i == 0)
            return false;

    }

    return true;

}

void FillArrayWithRandomNumbers(int arr[], int& arrLength) {

    arrLength = ReadPositiveNumber("Enter how many elements do you want : ");

    for (int i = 0; i < arrLength; i++) {

        arr[i] = RandomNumber(1, 100);

    }

}

void AddArrayElement(int number, int arr[], int& arrLength) {

    arrLength++;
    arr[arrLength - 1] = number;

}

void CopyPrimeNumbersToAnotherArray(int arrSource[], int arrDestination[], int arr1Length, int& arr2Length) {

    for (int i = 0; i < arr1Length; i++) {

        if (isPrime(arrSource[i]))
            AddArrayElement(arrSource[i], arrDestination, arr2Length);

    }

}

void PrintArray(int arr[], int arrLength) {

    for (int i = 0; i < arrLength; i++) {

        cout << arr[i] << " ";

    }

}


int main()
{
    srand((unsigned)time(NULL));

    int arr1[100], arr2[100], arr1Length = 0, arr2Length = 0;

    FillArrayWithRandomNumbers(arr1, arr1Length);

    CopyPrimeNumbersToAnotherArray(arr1, arr2, arr1Length, arr2Length);

    cout << "\nArray 1 elements : ";
    PrintArray(arr1, arr1Length);

    cout << "\nArray 2 Prime numbers : ";
    PrintArray(arr2, arr2Length);

    return 0;
}


