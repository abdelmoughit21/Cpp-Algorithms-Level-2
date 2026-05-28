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

void FillArrayWithRandomNumbersFrom1ToN(int arr[], int &arrLength) {

    arrLength = ReadPositiveNumber("Enter how many elements do you want : ");

    for (int i = 0; i < arrLength; i++) {

        arr[i] = RandomNumber(1, 100);

    }

}

int CountOddNumbersInArray(int arr[], int arrLength) {

    int Counter = 0;

    for (int i = 0; i < arrLength; i++) {

        if (arr[i] % 2 != 0)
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

    int arr[100], arrLength;

    FillArrayWithRandomNumbersFrom1ToN(arr, arrLength);

    cout << "\nArray elements : "; 
    
    PrintArray(arr, arrLength);

    cout << "\nOdd numbers Count : " << CountOddNumbersInArray(arr, arrLength);

    return 0;
}

