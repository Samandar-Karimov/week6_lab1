#include <iostream>
using namespace std;

int cubeOfDigits(int number) {
    int sum = 0;

    while (number > 0) {
        int digit = number % 10;
        sum += digit * digit * digit;
        number = number / 10;
    }

    return sum;
}


void isArmstrong(int sum, int number) {
    if (sum == number) {
        cout << number << " is an Armstrong number" << endl;
    } else {
        cout << number << " is not an Armstrong number" << endl;
    }
}


int main() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

        int sum = cubeOfDigits(number);


    isArmstrong(sum, number);

    return 0;
}