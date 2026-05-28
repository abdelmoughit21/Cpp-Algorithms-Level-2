#include <iostream>
using namespace std;

string ColumnSeperator(int number) {

    string tab = "";

    if (number <= 9) {

        tab = tab + "    |";
    }
    else {

        tab = tab + "   |";

    }

    return tab;

}

void header() {

    cout << endl << endl << "\t\t\t" << "Multiplication Table From 1 To 10" << endl << endl;

    cout << "\t";

    for (int i = 1; i <= 10; i++) {

        cout << i << "\t";

    }

    cout << endl << endl << "----------------------------------------------------------------------------------" << endl;

}

void MultiplicationTable() {

    for (int i = 1; i <= 10; i++) {

        cout << " " << i << ColumnSeperator(i) << "\t";

        for (int j = 1; j <= 10; j++) {

            cout << j * i << "\t";

        }

        cout << endl;

    }

}

void PrintMultiplicationTable1To10() {

    header();

    MultiplicationTable();

}

int main()
{

    PrintMultiplicationTable1To10();

    return 0;
}

