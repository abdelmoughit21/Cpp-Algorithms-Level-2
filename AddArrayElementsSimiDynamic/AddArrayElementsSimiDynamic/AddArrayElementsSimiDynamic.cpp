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

        AddArrayElement(ReadPositiveNumber("Enter a number : ") , arr , arrLength);

        cout << "Do you want to add more numbers ? [0] : NO , [1] : YES ? ";
        cin >> AddMore;
        
    } while (AddMore);


}

void PrintArray(int arr[], int arrLength) {

    for (int i = 0; i < arrLength; i++) {

        cout << arr[i] << " ";

    }

}


int main()
{

    int arr[100], arrLength = 0;

    InputUserNumbersInArray(arr, arrLength);

    cout << "\nArray Length : " << arrLength;
    cout << "\nArray elements : "; 
    PrintArray(arr, arrLength);



    return 0;
}


