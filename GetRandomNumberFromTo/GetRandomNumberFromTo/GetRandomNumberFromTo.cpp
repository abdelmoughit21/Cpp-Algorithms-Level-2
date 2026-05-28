#include <iostream>
using namespace std;

int GetRandomNumber(int from, int to) {

    int randNum = rand() % (to - from + 1) + from;

    return randNum;

}

int main()
{

    srand((unsigned)time(NULL));

    cout << GetRandomNumber(1, 10) << endl;
    cout << GetRandomNumber(1, 10) << endl;
    cout << GetRandomNumber(1, 10) << endl;


    return 0;
}


