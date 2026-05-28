#include <iostream>
using namespace std;

enum enCharType { SmallLetter = 1 , CapitalLetter = 2 , SpecialChar = 3 , Digit = 4 };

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
        return char(RandomNumber(65 , 90));
        break;
    case enCharType::SpecialChar:
        return char(RandomNumber(35, 38));
        break;
    case enCharType::Digit:
        return char(RandomNumber(48, 57));
        break;

    }

}

void PrintResult() {

    cout << GetRandomCharacter(enCharType::CapitalLetter) << endl;
    cout << GetRandomCharacter(enCharType::SmallLetter) << endl;
    cout << GetRandomCharacter(enCharType::SpecialChar) << endl;
    cout << GetRandomCharacter(enCharType::Digit) << endl;

}

int main()
{

    srand((unsigned)time(NULL));

    PrintResult();

    return 0;
}


