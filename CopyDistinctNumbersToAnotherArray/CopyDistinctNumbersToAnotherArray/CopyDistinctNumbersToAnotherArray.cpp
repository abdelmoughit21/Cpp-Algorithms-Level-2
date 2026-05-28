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

void AddArrayElement(int number, int arr[], int& arrLength) {

    arrLength++;
    arr[arrLength - 1] = number;

}

void InputUserNumbersInArray(int arr[], int& arrLength) {

    bool AddMore = true;

    do {

        AddArrayElement(ReadPositiveNumber("Enter a number : "), arr, arrLength);

        cout << "Do you want to add more numbers ? [0] : NO , [1] : YES ? ";
        cin >> AddMore;

    } while (AddMore);


}

int FindNumberPositionInArray(int arr[], int arrLength, int numToCheck) {

    for (int i = 0; i < arrLength; i++) {

        if (arr[i] == numToCheck)
            return i;

    }

    return -1;

}

bool IsNumberInArray(int arr[], int arrLength, int numToCheck) {

    return FindNumberPositionInArray(arr, arrLength, numToCheck) != -1;

}

void CopyDistinctNumbersToAnotherArray(int arrSource[], int arrDestination[], int arr1Length, int& arr2Length) {

    for (int i = 0; i < arr1Length; i++) {

        if (!IsNumberInArray(arrDestination , arr2Length , arrSource[i]))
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

    InputUserNumbersInArray(arr1, arr1Length);

    CopyDistinctNumbersToAnotherArray(arr1, arr2, arr1Length, arr2Length);

    cout << "\nArray 1 elements : ";
    PrintArray(arr1, arr1Length);

    cout << "\nArray 2 Prime numbers : ";
    PrintArray(arr2, arr2Length);

    return 0;
}


