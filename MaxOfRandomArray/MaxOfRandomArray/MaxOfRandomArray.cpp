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

int MaxNumberInArray(int arr[], int length) {

    int max = arr[0];

    for (int i = 0; i < length; i++) {

        if (arr[i] >= max)
            max = arr[i];

    }

    return max;

}

void PrintArray(int arr[], int length) {

    for (int i = 0; i < length; i++) {

        cout << arr[i] << " ";

    }

}

int main()
{

    srand((unsigned)time(NULL));

    int arr[100], length;

    FillArrayWithRandomNumbers(arr, length);

    cout << "\nArray elements : ";
    PrintArray(arr, length);

    cout << "\nMax Number is " << MaxNumberInArray(arr, length);


    return 0;
}
