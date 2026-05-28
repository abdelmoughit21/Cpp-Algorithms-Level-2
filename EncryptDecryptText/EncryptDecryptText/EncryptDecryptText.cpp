#include <iostream>
using namespace std;

string ReadText(string message) {

    string text = "";

    cout << message;
    cin >> text;

    return text;

}

string Encryption(string text , short EncryptionKey) {

    for (int i = 0; i < text.length(); i++) {

        text[i] = char((int)text[i] + EncryptionKey);

    }

    return text;

}

string Decryption(string text , short EncryptionKey) {

    for (int i = 0; i < text.length(); i++) {

        text[i] = char((int)text[i] - EncryptionKey);

    }

    return text;

}

void PrintResult(string text) {

    cout << "Text before Encryption : " << text;
    cout << "\nText after Encryption  : " << Encryption(text , 2);
    cout << "\nText after Decryption  : " << Decryption(Encryption(text , 2) , 2);

}

int main()
{

    PrintResult(ReadText("Enter your text : "));

    return 0;
}

