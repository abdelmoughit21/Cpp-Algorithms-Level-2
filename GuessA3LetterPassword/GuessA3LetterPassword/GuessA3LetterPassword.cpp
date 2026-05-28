#include <iostream>
#include <string>
using namespace std;

string ReadPassword(string message) {

    string Pass = "";

    cout << message;
    getline(cin, Pass);

    return Pass;

}

void GuessA3LetterPassword(string Pass) {

    string word = "";

    int Counter = 0;

    for (int i = 65; i <= 90; i++) {

        for (int j = 65; j <= 90; j++) {

            for (int k = 65; k <= 90; k++) {

                word += char(i);
                word += char(j);
                word += char(k);

                Counter++;

                cout << "Trial [" << Counter << "] : " << word << endl;

                if (word == Pass) {

                    cout << "\nPassword is " << word << endl;
                    cout << "Found after " << Counter << " Trial (s)";
                    return;

                }

                word = "";
       
            }

        }

    }

}

int main()
{

    GuessA3LetterPassword(ReadPassword("Enter your Password : "));


    return 0;
}

