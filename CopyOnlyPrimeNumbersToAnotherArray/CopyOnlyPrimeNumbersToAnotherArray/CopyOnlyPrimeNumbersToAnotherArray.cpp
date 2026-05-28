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

void FillArrayWithRandomNumbers(int arr[], int& length) {

    length = ReadPositiveNumber("Enter how many elements do you want : ");

    for (int i = 0; i < length; i++) {

        arr[i] = RandomNumber(1, 100);

    }

}

void CopyOnlyPrimeNumbersToAnotherArray(int arrSource[], int arrDestination[], int arr1length , int &arr2length) {

    int Counter = 0;

    for (int i = 0; i < arr1length; i++) {

        if (isPrime(arrSource[i])) {

            arrDestination[Counter] = arrSource[i];

            Counter++;

        }

    }

    arr2length = --Counter;

}

void PrintArray(int arr[], int length) {

    for (int i = 0; i < length; i++) {

        cout << arr[i] << " ";

    }

}

int main()
{

    srand((unsigned)time(NULL));

    int arr1[100], arr2[100], arr1length, arr2length;

    FillArrayWithRandomNumbers(arr1, arr1length);

    CopyOnlyPrimeNumbersToAnotherArray(arr1, arr2, arr1length , arr2length);

    cout << "\nArray 1 elements : ";
    PrintArray(arr1, arr1length);

    cout << "\n\nPrime numbers in Array 2 : ";
    PrintArray(arr2, arr2length);

    return 0;
}
