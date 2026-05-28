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

bool IsPalindromArray(int arr[], int arrLength) {

    for (int i = 0; i < arrLength; i++) {

        if (arr[i] != arr[arrLength - i - 1])
            return false;

    }

    return true;

}

void PrintArray(int arr[], int arrLength) {

    for (int i = 0; i < arrLength; i++) {

        cout << arr[i] << " ";

    }

}

int main()
{
    srand((unsigned)time(NULL));

    int arr1[100], arr1Length = 0;

    InputUserNumbersInArray(arr1, arr1Length);

    if (IsPalindromArray(arr1, arr1Length)) {

        cout << "\nYES, Array is Palindrom.";

    }
    else {

        cout << "\nNO, Array is not Palindrom.";

    }

    return 0;
}


