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

void FillArrayWithRandomNumbers(int arr[], int& arrLength) {

    arrLength = ReadPositiveNumber("Enter how many elements do you want : ");

    for (int i = 0; i < arrLength; i++) {

        arr[i] = RandomNumber(1, 100);

    }

}

int FindNumberPositionInArray(int arr[], int arrLength, int numToCheck) {

    for (int i = 0; i < arrLength; i++) {

        if (arr[i] == numToCheck)
            return i;

    }

    return -1;

}

void PrintArray(int arr[], int arrLength) {

    for (int i = 0; i < arrLength; i++) {

        cout << arr[i] << " ";

    }

}

void PrintResult(int arr[], int arrLength, int numToCheck) {

    cout << "\nNumber you are looking for is " << numToCheck;

    if (FindNumberPositionInArray(arr, arrLength, numToCheck) == -1) {

        cout << "\nThe number is not found :-(";

    }
    else {

        cout << "\nThe number found at position : " << FindNumberPositionInArray(arr, arrLength, numToCheck);
        cout << "\nThe number found its order   : " << FindNumberPositionInArray(arr, arrLength, numToCheck) + 1;

    }

}

int main()
{
    
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\nArray 1 elements :\n";
    PrintArray(arr, arrLength);

    PrintResult(arr , arrLength ,ReadPositiveNumber("\nPlease enter a number you want to search for : "));


    return 0;
}
