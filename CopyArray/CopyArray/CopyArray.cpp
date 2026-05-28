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

void CopyArray(int arrSource[], int arrDestination[], int length) {

    for (int i = 0; i < length; i++) {

        arrDestination[i] = arrSource[i];

    }

}

void PrintArray(int arr[], int length) {

    for (int i = 0; i < length; i++) {

        cout << arr[i] << " ";

    }

}

int main()
{

    srand((unsigned)time(NULL));

    int arr1[100], arr2[100], length;

    FillArrayWithRandomNumbers(arr1, length);

    CopyArray(arr1, arr2, length);

    cout << "\nArray 1 elements : ";
    PrintArray(arr1, length);

    cout << "\n\nArray 2 elements after copy: ";
    PrintArray(arr2, length);

    return 0;
}
