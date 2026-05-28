#include <iostream>
using namespace std;

enum enPrime { Prime = 1, NotPrime = 2 };

int ReadPositiveNumber(string message) {

	int num = 0;

	do {

		cout << message;
		cin >> num;

	} while (num <= 0);

	return num;

}

enPrime isPrime(int num) {

	for (int i = 2; i < round(num / 2); i++) {

		if (num % i == 0) {

			return enPrime::NotPrime;

		}

	}

	return enPrime::Prime;

}

void PrintPrimeNumbersFrom1To10(int N) {

	for (int i = 1; i <= N; i++) {

		if (isPrime(i) == enPrime::Prime) {

			cout << i << endl;

		}

	}

}

int main() {

	PrintPrimeNumbersFrom1To10(ReadPositiveNumber("Enter your Number : "));

	return 0;
}
