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

void FillArrayWithRandomNumbers(int arr[], int length) {

    for (int i = 0; i < length; i++) {

        arr[i] = RandomNumber(1, 100);

    }

}

void SumOfTwoArraysInAThirdArray(int arr1Source[],int arr2Source[], int arrSum[], int arrlength) {

    for (int i = 0; i < arrlength; i++) {

        arrSum[i] = arr1Source[i] + arr2Source[i];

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

    int arr1[100], arr2[100], arrSum[100], arrlength;

    arrlength = ReadPositiveNumber("Enter how many elements do you want : ");

    FillArrayWithRandomNumbers(arr1, arrlength);
    FillArrayWithRandomNumbers(arr2, arrlength);

    SumOfTwoArraysInAThirdArray(arr1, arr2, arrSum, arrlength);

    cout << "\nArray 1 elements : ";
    PrintArray(arr1, arrlength);

    cout << "\nArray 2 elements : ";
    PrintArray(arr2, arrlength);

    cout << "\n\nSum of array1 and array2 elements : ";
    PrintArray(arrSum, arrlength);

    return 0;
}
