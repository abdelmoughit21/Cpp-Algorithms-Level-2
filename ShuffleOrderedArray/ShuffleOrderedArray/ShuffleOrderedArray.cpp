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

void Swap(int& a, int& b) {

    int temp = a;
    a = b;
    b = temp;

}

void FillArrayWithOrderedNumbers(int arr[], int& length) {

    length = ReadPositiveNumber("Enter how many elements do you want : ");

    for (int i = 0; i < length; i++) {

        arr[i] = i + 1;

    }

}

void ArrayShuffle(int arrSource[], int arrLength) {

    for (int i = 0; i < arrLength; i++) {

        Swap(arrSource[RandomNumber(0 , arrLength - 1)] , arrSource[RandomNumber(0, arrLength - 1)]);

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

    int arr1[100], arrlength;

    FillArrayWithOrderedNumbers(arr1, arrlength);

    cout << "\nArray Before Shuffle : ";
    PrintArray(arr1, arrlength);

    ArrayShuffle(arr1, arrlength);

    cout << "\n\nArray After Shuffle : ";
    PrintArray(arr1, arrlength);

    return 0;
}
