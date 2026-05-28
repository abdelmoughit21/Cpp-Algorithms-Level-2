#include <iostream>
using namespace std;

enum enCharType { SmallLetter = 1, CapitalLetter = 2, SpecialChar = 3, Digit = 4 };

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

char GetRandomCharacter(enCharType CharType) {

    switch (CharType) {

    case enCharType::SmallLetter:
        return char(RandomNumber(97, 122));
        break;
    case enCharType::CapitalLetter:
        return char(RandomNumber(65, 90));
        break;
    case enCharType::SpecialChar:
        return char(RandomNumber(35, 38));
        break;
    case enCharType::Digit:
        return char(RandomNumber(48, 57));
        break;

    }

}

string generateWord(enCharType CharType, short length) {

    string word = "";

    for (int i = 0; i < length; i++) {

        word += GetRandomCharacter(CharType);

    }

    return word;

}

string generateKey() {

    string Key = "";

    Key = Key + generateWord(enCharType::CapitalLetter, 4)
        + "-" + generateWord(enCharType::CapitalLetter, 4)
        + "-" + generateWord(enCharType::CapitalLetter, 4)
        + "-" + generateWord(enCharType::CapitalLetter, 4);

    return Key;

}

void FillArrayWithKeys(string arr[], int &arrLength) {

    arrLength = ReadPositiveNumber("Enter how many keys do you want to generate : ");

    for (int i = 0; i < arrLength; i++) {

        arr[i] = generateKey();

    }

}

void PrintStringArray(string arr[], int length) {

    for (int i = 0; i < length; i++) {

        cout << "Array[" << i << "] : " << generateKey() << endl;

    }

}

int main()
{

    srand((unsigned)time(NULL));

    string arr[100];
        
    int arrlength = 0;

    FillArrayWithKeys(arr, arrlength);

    cout << "\nArray elements : \n\n";
    PrintStringArray(arr, arrlength);

    return 0;
}
