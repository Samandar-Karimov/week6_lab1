#include <iostream>
using namespace std;

void displayEven(int number) {
    int original = number;


    if (number < 0) {
        number = -number;
    }

    cout << "Even digits in " << original << ": ";


    int evenDigits[20];
    int count = 0;
    int temp = number;

    while (temp > 0) {
        int digit = temp % 10;

        if (digit % 2 == 0) {
            evenDigits[count] = digit;
            count++;
        }

        temp /= 10;
    }


    if (count == 0) {
        cout << "No even digits";
    } else {
        for (int i = count - 1; i >= 0; i--) {
            cout << evenDigits[i] << " ";
        }
    }
    cout << endl;
}

int main() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    displayEven(number);

    return 0;
}