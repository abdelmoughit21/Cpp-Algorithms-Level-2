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

void CopyArrayInReverseOrder(int arrSource[], int arrDestination[], int arrLength) {

    for (int i = 0; i < arrLength; i++) {

        arrDestination[i] = arrSource[arrLength - i - 1];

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

    int arr1[100], reverseArray[100], arrlength;

    FillArrayWithRandomNumbers(arr1, arrlength);

    cout << "\nArray 1 elements : ";
    PrintArray(arr1, arrlength);

    CopyArrayInReverseOrder(arr1, reverseArray, arrlength);

    cout << "\n\nArray After Shuffle : ";
    PrintArray(reverseArray, arrlength);

    return 0;
}
